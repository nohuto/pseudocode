/*
 * XREFs of ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH@Z @ 0x1800387E0
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180038E2C (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     sub_1800052A8 @ 0x1800052A8 (sub_1800052A8.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180029B38 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180029BB8 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180037558 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18003774C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetSidSubAuthority @ 0x1800389F0 (GetSidSubAuthority.c)
 *     GetSidSubAuthorityCount @ 0x180038A30 (GetSidSubAuthorityCount.c)
 *     ?Equals@String@Common@@SAHPEBGK0K@Z @ 0x180039644 (-Equals@String@Common@@SAHPEBGK0K@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

__int64 __fastcall CreateProcessExtensions::VerifyParametersAndGetEffectivePackageMoniker(
        HANDLE TokenHandle,
        const unsigned __int16 **a2,
        struct _SECURITY_CAPABILITIES *a3,
        PVOID *a4,
        int *a5)
{
  unsigned int v5; // edi
  NTSTATUS v10; // eax
  const void **v11; // rdx
  PUCHAR SidSubAuthorityCount; // rax
  int v13; // eax
  bool v14; // cc
  __int64 v15; // rax
  int v16; // r15d
  __int64 v17; // rbx
  void *v18; // rdx
  bool v20; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+34h] [rbp-CCh] BYREF
  ULONG ReturnLength; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v23; // [rsp+40h] [rbp-C0h] BYREF
  PSID TokenInformation[14]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 Src[128]; // [rsp+C0h] [rbp-40h] BYREF

  v5 = 0;
  v23 = 0LL;
  if ( *(_DWORD *)a2 && NtCurrentPeb()->SessionId )
  {
    v20 = 0;
    v13 = sub_1800052A8(TokenHandle, &v20);
    if ( v13 < 0 )
      goto LABEL_21;
    if ( !v20 )
    {
      v13 = -2147024846;
      goto LABEL_21;
    }
  }
  ReturnLength = 108;
  v10 = NtQueryInformationToken(TokenHandle, TokenIntegrityLevel, TokenInformation, 0x6Cu, &ReturnLength);
  if ( v10 < 0 )
    goto LABEL_22;
  SidSubAuthorityCount = GetSidSubAuthorityCount(TokenInformation[0]);
  if ( *GetSidSubAuthority(TokenInformation[0], (unsigned __int8)(*SidSubAuthorityCount - 1)) > 0x1000 )
  {
    v21 = 0;
    if ( !*(_DWORD *)a2 && a3 )
    {
LABEL_27:
      Common::GlobalHeap::Free(a4[1]);
      a4[1] = 0LL;
      v13 = 0;
      *(_DWORD *)a4 = 0;
      *((_DWORD *)a4 + 4) = 0;
      *a5 = 0;
      goto LABEL_21;
    }
    goto LABEL_6;
  }
  v10 = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &v21, 4u, &ReturnLength);
  if ( v10 < 0 )
  {
LABEL_22:
    v13 = v10 | 0x10000000;
    goto LABEL_21;
  }
  if ( !v21 )
  {
    if ( !*(_DWORD *)a2 && !a3 )
      goto LABEL_27;
    goto LABEL_25;
  }
  if ( a3 )
  {
LABEL_25:
    v13 = -2147024809;
    goto LABEL_21;
  }
LABEL_6:
  v13 = ARI::ProcessToken::AutoSysAppId::OpenIfPackaged((ARI::ProcessToken::AutoSysAppId *)&v23, TokenHandle);
  v14 = v13 <= 0;
  if ( v13 )
    goto LABEL_28;
  v11 = *(const void ***)(*((_QWORD *)&v23 + 1) + 32LL);
  v15 = *(unsigned __int16 *)v11 >> 1;
  v16 = v15 + 1;
  if ( (unsigned int)(v15 + 1) > 0x80 )
  {
    v13 = -2147024774;
    goto LABEL_21;
  }
  v17 = v15;
  memcpy_0(Src, v11[1], 2 * v15);
  Src[v17] = 0;
  v13 = ARI::ProcessToken::AutoSysAppId::Close((ARI **)&v23, v18);
  v14 = v13 <= 0;
  if ( v13 )
  {
LABEL_28:
    if ( !v14 )
      v13 = (unsigned __int16)v13 | 0x80070000;
    goto LABEL_21;
  }
  if ( *(_DWORD *)a2 && !Common::String::Equals(a2[1], *(_DWORD *)a2, Src, v16 - 1) )
    goto LABEL_25;
  v13 = Common::StringBuffer::SetValue((Common::StringBuffer *)a4, Src, v16 - 1);
  if ( v13 < 0 )
  {
LABEL_21:
    v5 = v13;
    goto LABEL_13;
  }
  *a5 = v21 != 0;
LABEL_13:
  ARI::ProcessToken::AutoSysAppId::Close((ARI **)&v23, v11);
  return v5;
}

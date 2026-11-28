/*
 * XREFs of ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH4@Z @ 0x18000C618
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18000BBA4 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsTokenForChildAppContainer @ 0x180006908 (IsTokenForChildAppContainer.c)
 *     ?Equals@String@Common@@SAHPEBGK0K@Z @ 0x18000BB6C (-Equals@String@Common@@SAHPEBGK0K@Z.c)
 *     GetSidSubAuthorityCount @ 0x18000C520 (GetSidSubAuthorityCount.c)
 *     GetSidSubAuthority @ 0x18000C550 (GetSidSubAuthority.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18000ECF4 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18000ED74 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180022624 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800227D4 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 */

__int64 __fastcall CreateProcessExtensions::VerifyParametersAndGetEffectivePackageMoniker(
        HANDLE TokenHandle,
        const unsigned __int16 **a2,
        struct _SECURITY_CAPABILITIES *a3,
        PVOID *a4,
        int *a5,
        int *a6)
{
  unsigned int v6; // edi
  int *v7; // r15
  void *v12; // rbx
  _QWORD *v13; // r15
  __int64 v14; // rax
  NTSTATUS v15; // ebx
  PUCHAR SidSubAuthorityCount; // rax
  int v17; // eax
  BOOL v18; // ecx
  int v19; // eax
  unsigned __int16 *v20; // rdx
  __int64 v21; // rax
  int v22; // r15d
  __int64 v23; // rbx
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // eax
  int v28; // eax
  int v29; // ebx
  int *v30; // rcx
  bool v31; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ReturnLength; // [rsp+34h] [rbp-CCh] BYREF
  int v33; // [rsp+38h] [rbp-C8h] BYREF
  int *v34; // [rsp+40h] [rbp-C0h]
  int *v35; // [rsp+48h] [rbp-B8h]
  PVOID Buffer; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v37; // [rsp+58h] [rbp-A8h] BYREF
  PSID TokenInformation[14]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v39[128]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v6 = 0;
  v7 = a6;
  v35 = a5;
  v34 = a6;
  v31 = 0;
  *a6 = 0;
  ReturnLength = 0;
  v37 = 0LL;
  if ( NtQuerySecurityAttributesToken(TokenHandle, (PUNICODE_STRING)&Attributes, 1u, 0LL, 0, &ReturnLength) == -1073741789 )
  {
    v12 = 0LL;
    Buffer = 0LL;
    Common::GlobalHeap::Alloc(ReturnLength, &Buffer);
    v13 = Buffer;
    if ( Buffer
      && (Common::GlobalHeap::Free(0LL),
          v12 = v13,
          NtQuerySecurityAttributesToken(
            TokenHandle,
            (PUNICODE_STRING)&Attributes,
            1u,
            v13,
            ReturnLength,
            &ReturnLength) >= 0) )
    {
      v14 = v13[1];
      v7 = v34;
      *v34 = (unsigned __int8)(**(_BYTE **)(v14 + 32) & 4) >> 2;
    }
    else
    {
      v7 = v34;
    }
    Common::GlobalHeap::Free(v12);
  }
  if ( !*v7 && *(_DWORD *)a2 && NtCurrentPeb()->SessionId != RtlGetCurrentServiceSessionId() )
  {
    v28 = IsTokenForChildAppContainer(TokenHandle, &v31);
    v29 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x15C,
        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)(unsigned int)v28);
    }
    else
    {
      if ( v31 )
        goto LABEL_9;
      v29 = -2147024846;
    }
LABEL_37:
    v6 = v29;
    goto LABEL_48;
  }
LABEL_9:
  ReturnLength = 108;
  v15 = NtQueryInformationToken(TokenHandle, TokenIntegrityLevel, TokenInformation, 0x6Cu, &ReturnLength);
  if ( v15 < 0 )
  {
LABEL_33:
    v29 = v15 | 0x10000000;
    goto LABEL_37;
  }
  SidSubAuthorityCount = GetSidSubAuthorityCount(TokenInformation[0]);
  if ( *GetSidSubAuthority(TokenInformation[0], (unsigned __int8)(*SidSubAuthorityCount - 1)) <= 0x1000 )
  {
    v15 = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &v33, 4u, &ReturnLength);
    if ( v15 >= 0 )
    {
      v17 = v33;
      v18 = v33 == 0;
      goto LABEL_12;
    }
    goto LABEL_33;
  }
  v17 = 0;
  v18 = 0;
  v33 = 0;
LABEL_12:
  if ( !*v7 && v18 )
  {
    if ( !*(_DWORD *)a2 && !a3 )
      goto LABEL_39;
    v29 = -2147024809;
    goto LABEL_37;
  }
  if ( v17 )
  {
    if ( !a3 )
      goto LABEL_16;
    v6 = -2147024809;
LABEL_48:
    v25 = v6;
    goto LABEL_49;
  }
  if ( !*(_DWORD *)a2 && a3 )
  {
LABEL_39:
    Common::GlobalHeap::Free(a4[1]);
    v30 = v35;
    a4[1] = 0LL;
    *(_DWORD *)a4 = 0;
    *((_DWORD *)a4 + 4) = 0;
    *v30 = 0;
    goto LABEL_48;
  }
LABEL_16:
  v19 = ARI::ProcessToken::AutoSysAppId::OpenIfPackaged((ARI::ProcessToken::AutoSysAppId *)&v37, TokenHandle);
  if ( v19 )
  {
    if ( v19 > 0 )
      v6 = (unsigned __int16)v19 | 0x80070000;
    else
      v6 = v19;
    goto LABEL_48;
  }
  v20 = *(unsigned __int16 **)(*((_QWORD *)&v37 + 1) + 32LL);
  v21 = *v20 >> 1;
  v22 = v21 + 1;
  if ( (unsigned int)(v21 + 1) > 0x80 )
  {
    v6 = -2147024774;
    goto LABEL_48;
  }
  v23 = v21;
  memcpy_0(v39, *((const void **)v20 + 1), 2 * v21);
  v39[v23] = 0;
  v24 = ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)&v37);
  v25 = v24;
  if ( v24 )
  {
    if ( v24 > 0 )
      v25 = (unsigned __int16)v24 | 0x80070000;
    goto LABEL_49;
  }
  if ( *(_DWORD *)a2 && !(unsigned int)Common::String::Equals(a2[1], *(_DWORD *)a2, v39, v22 - 1) )
  {
    v25 = -2147024809;
LABEL_49:
    v6 = v25;
    goto LABEL_23;
  }
  v26 = Common::StringBuffer::SetValue((Common::StringBuffer *)a4, v39, v22 - 1);
  v25 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1B9,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v26);
    goto LABEL_49;
  }
  *v35 = v33 != 0;
LABEL_23:
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)&v37);
  return v6;
}

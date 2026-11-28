/*
 * XREFs of ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH4@Z @ 0x180012EB8
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800132B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?Equals@String@Common@@SAHPEBGK0K@Z @ 0x180012E88 (-Equals@String@Common@@SAHPEBGK0K@Z.c)
 *     GetSidSubAuthority @ 0x180013280 (GetSidSubAuthority.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x18001DC30 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180020F30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180041BFC (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180041C70 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ??1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ @ 0x180041CC0 (--1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 *     ?AppModelPolicy_GetPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x1800CA5A0 (-AppModelPolicy_GetPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z.c)
 *     IsTokenForChildAppContainer @ 0x1800D02D8 (IsTokenForChildAppContainer.c)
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
  int *v7; // r13
  void *v12; // rbx
  _QWORD *v13; // r13
  __int64 v14; // rax
  int v15; // eax
  int v16; // ebx
  NTSTATUS v17; // ebx
  PSID v18; // rbx
  PUCHAR v19; // rax
  int v20; // eax
  BOOL v21; // ecx
  int *v22; // rcx
  int v23; // eax
  unsigned __int16 *v24; // rdx
  __int64 v25; // rax
  int v26; // r14d
  __int64 v27; // rbx
  int v28; // eax
  unsigned int v29; // ebx
  int v30; // eax
  int Length; // [rsp+20h] [rbp-E0h]
  int Lengtha; // [rsp+20h] [rbp-E0h]
  ULONG ReturnLength; // [rsp+34h] [rbp-CCh] BYREF
  int v35; // [rsp+38h] [rbp-C8h] BYREF
  int *v36; // [rsp+40h] [rbp-C0h] BYREF
  int *v37; // [rsp+48h] [rbp-B8h]
  PVOID Buffer; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v39; // [rsp+58h] [rbp-A8h] BYREF
  PSID TokenInformation[14]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 Src[128]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v6 = 0;
  v7 = a6;
  v37 = a5;
  v36 = a6;
  *a6 = 0;
  ReturnLength = 0;
  v39 = 0LL;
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
      v7 = v36;
      *v36 = (**(unsigned __int8 **)(v14 + 32) >> 2) & 1;
    }
    else
    {
      v7 = v36;
    }
    Common::GlobalHeap::Free(v12);
  }
  if ( !*v7 && *(_DWORD *)a2 && NtCurrentPeb()->SessionId != RtlGetCurrentServiceSessionId() )
  {
    v15 = IsTokenForChildAppContainer(TokenHandle);
    v16 = v15;
    if ( v15 >= 0 )
      v16 = -2147024846;
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x167,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)(unsigned int)v15,
        Length);
    goto LABEL_24;
  }
  ReturnLength = 108;
  v17 = NtQueryInformationToken(TokenHandle, TokenIntegrityLevel, TokenInformation, 0x6Cu, &ReturnLength);
  if ( v17 < 0 )
    goto LABEL_16;
  v18 = TokenInformation[0];
  RtlSetLastWin32Error(0);
  v19 = RtlSubAuthorityCountSid(v18);
  if ( *GetSidSubAuthority(TokenInformation[0], (unsigned __int8)(*v19 - 1)) > 0x1000 )
  {
    v20 = 0;
    v21 = 0;
    v35 = 0;
  }
  else
  {
    v17 = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &v35, 4u, &ReturnLength);
    if ( v17 < 0 )
    {
LABEL_16:
      v16 = v17 | 0x10000000;
LABEL_24:
      v6 = v16;
LABEL_47:
      v29 = v6;
      goto LABEL_48;
    }
    v20 = v35;
    v21 = v35 == 0;
  }
  if ( !*v7 && v21 )
  {
    if ( *(_DWORD *)a2 || a3 )
    {
      v16 = -2147024809;
      goto LABEL_24;
    }
LABEL_31:
    Common::GlobalHeap::Free(a4[1]);
    v22 = v37;
    a4[1] = 0LL;
    *(_DWORD *)a4 = 0;
    *((_DWORD *)a4 + 4) = 0;
    *v22 = 0;
    goto LABEL_47;
  }
  if ( v20 )
  {
    if ( a3 )
    {
      v6 = -2147024809;
      goto LABEL_47;
    }
  }
  else
  {
    LODWORD(v36) = 0;
    AppModelPolicy_GetPolicy(TokenHandle, 33LL, &v36);
    if ( !*(_DWORD *)a2 && a3 && (_DWORD)v36 != 2162689 )
      goto LABEL_31;
  }
  v23 = ARI::ProcessToken::AutoSysAppId::OpenIfPackaged((ARI::ProcessToken::AutoSysAppId *)&v39, TokenHandle);
  if ( v23 )
  {
    if ( v23 > 0 )
      v6 = (unsigned __int16)v23 | 0x80070000;
    else
      v6 = v23;
    goto LABEL_47;
  }
  v24 = *(unsigned __int16 **)(*((_QWORD *)&v39 + 1) + 32LL);
  v25 = *v24 >> 1;
  v26 = v25 + 1;
  if ( (unsigned int)(v25 + 1) > 0x80 )
  {
    v6 = -2147024774;
    goto LABEL_47;
  }
  v27 = v25;
  memcpy_0(Src, *((const void **)v24 + 1), 2 * v25);
  Src[v27] = 0;
  v28 = ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)&v39);
  v29 = v28;
  if ( v28 )
  {
    if ( v28 > 0 )
      v29 = (unsigned __int16)v28 | 0x80070000;
    goto LABEL_48;
  }
  if ( *(_DWORD *)a2 && !(unsigned int)Common::String::Equals(a2[1], *(_DWORD *)a2, Src, v26 - 1) )
  {
    v29 = -2147024809;
LABEL_48:
    v6 = v29;
    goto LABEL_49;
  }
  v30 = Common::StringBuffer::SetValue((Common::StringBuffer *)a4, Src, v26 - 1);
  v29 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1CE,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v30,
      Lengtha);
    goto LABEL_48;
  }
  *v37 = v35 != 0;
LABEL_49:
  ARI::ProcessToken::AutoSysAppId::~AutoSysAppId((ARI::ProcessToken::AutoSysAppId *)&v39);
  return v6;
}

/*
 * XREFs of ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18002E0E0
 * Callers:
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18002DF5C (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x18002DC04 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x18002DC54 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ??$GetTokenInformationNoThrow@U_TOKEN_USER@@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x18002E2E8 (--$GetTokenInformationNoThrow@U_TOKEN_USER@@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$default_d.c)
 *     ?IsJitRegistrationOrMultiUserManifestedAppsSupported@StateRepoHelpers@@YA_NXZ @ 0x18002E3DC (-IsJitRegistrationOrMultiUserManifestedAppsSupported@StateRepoHelpers@@YA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSyncRootManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180196688 (--1-$MakeAllocator@VCSyncRootManager@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall StateRepoHelpers::EnumerateProgIdsForUriAssociations(
        StateRepoHelpers *pszStr1,
        CProgidArray *this,
        struct CProgidArray *a3)
{
  const WCHAR *v4; // rbp
  ULONG64 *v5; // r14
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 *v9; // rbx
  __int64 v10; // r14
  int TokenInformationNo; // eax
  int v12; // esi
  int ExtensionProgIds; // eax
  unsigned __int64 v15; // rax
  void *v16; // rax
  void *v17; // rdi
  int inited; // eax
  wchar_t *v19; // rax
  wchar_t *i; // rax
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-78h]
  int v23; // [rsp+20h] [rbp-78h]
  int v24; // [rsp+20h] [rbp-78h]
  unsigned int v25; // [rsp+30h] [rbp-68h] BYREF
  wchar_t *Context; // [rsp+38h] [rbp-60h] BYREF
  __int64 *v27; // [rsp+40h] [rbp-58h] BYREF
  wchar_t Delimiter[4]; // [rsp+48h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v4 = (const WCHAR *)pszStr1;
  if ( pszStr1 )
  {
    v5 = (ULONG64 *)&s_rgwszSystemReservedProtocols;
    v6 = 26LL;
    do
    {
      v7 = v6 / 2;
      if ( StrCmpICW((LPCWSTR)v5[v6 / 2], v4) < 0 )
      {
        v5 += v6 / 2 + 1;
        pszStr1 = (StateRepoHelpers *)(-1 - v7);
        v6 += -1 - v7;
      }
      else
      {
        v6 /= 2LL;
      }
    }
    while ( v6 > 0 );
    if ( v5 != &Microsoft_Windows_Deplorch_Context && StrCmpICW(v4, (LPCWSTR)*v5) >= 0 )
      return 2147943555LL;
  }
  v9 = 0LL;
  v10 = 0LL;
  v27 = 0LL;
  if ( !StateRepoHelpers::IsJitRegistrationOrMultiUserManifestedAppsSupported(pszStr1) )
  {
    TokenInformationNo = wil::GetTokenInformationNoThrow<_TOKEN_USER>(&v27);
    v12 = TokenInformationNo;
    if ( TokenInformationNo < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x6D,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)TokenInformationNo,
        v22);
      goto LABEL_36;
    }
    v9 = v27;
    v10 = *v27;
  }
  wcscpy(Delimiter, L"\n");
  v25 = 0;
  ExtensionProgIds = GetExtensionProgIds(v10, L"windows.protocol", v4, &v25);
  v12 = ExtensionProgIds;
  if ( ExtensionProgIds < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x73,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)ExtensionProgIds,
      0);
    goto LABEL_36;
  }
  if ( v25 <= 1 )
  {
LABEL_15:
    if ( v9 )
      CZeroInitNew::operator delete(v9);
    return 0LL;
  }
  v15 = 2LL * v25;
  if ( !is_mul_ok(v25, 2uLL) )
    v15 = -1LL;
  v16 = operator new(v15, (const struct std::nothrow_t *)&TLV::nothrow);
  v17 = v16;
  if ( v16 )
  {
    v23 = (int)v16;
    inited = GetExtensionProgIds(v10, L"windows.protocol", v4, &v25);
    v12 = inited;
    if ( inited < 0 )
    {
      v21 = 121LL;
LABEL_35:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v21,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)inited,
        v23);
      CZeroInitNew::operator delete(v17);
LABEL_36:
      Microsoft::WRL::Details::MakeAllocator<CSyncRootManager>::~MakeAllocator<CSyncRootManager>(&v27);
      if ( v12 >= 0 )
        return 0LL;
      goto LABEL_37;
    }
    Context = 0LL;
    v19 = wcstok_s((wchar_t *)v17, Delimiter, &Context);
    if ( v19 )
    {
      inited = CProgidArray::InitUrlAssoc(this, v19);
      v12 = inited;
      if ( inited >= 0 )
      {
        for ( i = wcstok_s(0LL, Delimiter, &Context); i; i = wcstok_s(0LL, Delimiter, &Context) )
          CProgidArray::FindOrAdd(this, i);
        CZeroInitNew::operator delete(v17);
        goto LABEL_15;
      }
      v21 = 126LL;
      goto LABEL_35;
    }
    v12 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)0x8000FFFFLL,
      v23);
    CZeroInitNew::operator delete(v17);
    Microsoft::WRL::Details::MakeAllocator<CSyncRootManager>::~MakeAllocator<CSyncRootManager>(&v27);
  }
  else
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)0x8007000ELL,
      0);
    CZeroInitNew::operator delete(0LL);
    Microsoft::WRL::Details::MakeAllocator<CSyncRootManager>::~MakeAllocator<CSyncRootManager>(&v27);
  }
LABEL_37:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x60,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
    (const char *)(unsigned int)v12,
    v24);
  return (unsigned int)v12;
}

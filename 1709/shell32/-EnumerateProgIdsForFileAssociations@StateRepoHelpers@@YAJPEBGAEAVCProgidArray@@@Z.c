/*
 * XREFs of ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18002D8B0
 * Callers:
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18002DD2C (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800A41C0 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x1801F8210 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x180244DC0 (-_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?IsBannedFileExtension@@YAJPEBGPEAH@Z @ 0x18002DA94 (-IsBannedFileExtension@@YAJPEBGPEAH@Z.c)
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

__int64 __fastcall StateRepoHelpers::EnumerateProgIdsForFileAssociations(
        const WCHAR *this,
        CProgidArray *a2,
        struct CProgidArray *a3)
{
  int v5; // eax
  StateRepoHelpers *v6; // rcx
  unsigned int v7; // ebx
  __int64 *v8; // rbx
  __int64 v9; // r15
  int TokenInformationNo; // eax
  int v11; // r14d
  int ExtensionProgIds; // eax
  unsigned __int64 v14; // rax
  void *v15; // rax
  void *v16; // rdi
  int inited; // eax
  wchar_t *v18; // rax
  wchar_t *i; // rax
  __int64 v20; // rdx
  int v21; // [rsp+20h] [rbp-60h]
  int v22; // [rsp+20h] [rbp-60h]
  int v23; // [rsp+20h] [rbp-60h]
  unsigned int v24; // [rsp+30h] [rbp-50h] BYREF
  wchar_t *Context; // [rsp+38h] [rbp-48h] BYREF
  wchar_t Delimiter[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v27; // [rsp+48h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  if ( !StrCmpICW(this, L".") )
    return 2147943555LL;
  *(_DWORD *)Delimiter = 0;
  v5 = IsBannedFileExtension(this, (int *)Delimiter);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xC3,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)v5,
      v21);
    return v7;
  }
  if ( *(_DWORD *)Delimiter )
    return 2147943555LL;
  v8 = 0LL;
  v9 = 0LL;
  v27 = 0LL;
  if ( !StateRepoHelpers::IsJitRegistrationOrMultiUserManifestedAppsSupported(v6) )
  {
    TokenInformationNo = wil::GetTokenInformationNoThrow<_TOKEN_USER>(&v27);
    v11 = TokenInformationNo;
    if ( TokenInformationNo < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x6D,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)TokenInformationNo,
        v21);
      goto LABEL_30;
    }
    v8 = v27;
    v9 = *v27;
  }
  wcscpy(Delimiter, L"\n");
  v24 = 0;
  ExtensionProgIds = GetExtensionProgIds(v9, L"windows.fileTypeAssociation", this, &v24);
  v11 = ExtensionProgIds;
  if ( ExtensionProgIds < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x73,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)ExtensionProgIds,
      0);
    goto LABEL_30;
  }
  if ( v24 <= 1 )
  {
LABEL_9:
    if ( v8 )
      CZeroInitNew::operator delete(v8);
    return 0LL;
  }
  v14 = 2LL * v24;
  if ( !is_mul_ok(v24, 2uLL) )
    v14 = -1LL;
  v15 = operator new(v14, (const struct std::nothrow_t *)&TLV::nothrow);
  v16 = v15;
  if ( v15 )
  {
    v22 = (int)v15;
    inited = GetExtensionProgIds(v9, L"windows.fileTypeAssociation", this, &v24);
    v11 = inited;
    if ( inited < 0 )
    {
      v20 = 121LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v20,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)inited,
        v22);
      CZeroInitNew::operator delete(v16);
LABEL_30:
      Microsoft::WRL::Details::MakeAllocator<CSyncRootManager>::~MakeAllocator<CSyncRootManager>(&v27);
      if ( v11 >= 0 )
        return 0LL;
      goto LABEL_31;
    }
    Context = 0LL;
    v18 = wcstok_s((wchar_t *)v16, Delimiter, &Context);
    if ( v18 )
    {
      inited = CProgidArray::InitUrlAssoc(a2, v18);
      v11 = inited;
      if ( inited >= 0 )
      {
        for ( i = wcstok_s(0LL, Delimiter, &Context); i; i = wcstok_s(0LL, Delimiter, &Context) )
          CProgidArray::FindOrAdd(a2, i);
        CZeroInitNew::operator delete(v16);
        goto LABEL_9;
      }
      v20 = 126LL;
      goto LABEL_29;
    }
    v11 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)0x8000FFFFLL,
      v22);
    CZeroInitNew::operator delete(v16);
    Microsoft::WRL::Details::MakeAllocator<CSyncRootManager>::~MakeAllocator<CSyncRootManager>(&v27);
  }
  else
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)0x8007000ELL,
      0);
    CZeroInitNew::operator delete(0LL);
    Microsoft::WRL::Details::MakeAllocator<CSyncRootManager>::~MakeAllocator<CSyncRootManager>(&v27);
  }
LABEL_31:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xC6,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
    (const char *)(unsigned int)v11,
    v23);
  return (unsigned int)v11;
}

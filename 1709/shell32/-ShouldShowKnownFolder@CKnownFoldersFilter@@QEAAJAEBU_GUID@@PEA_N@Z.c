/*
 * XREFs of ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x180196BFC
 * Callers:
 *     SHILAliasTranslate @ 0x18003CE20 (SHILAliasTranslate.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureManager@CKnownFoldersFilter@@AEAAJXZ @ 0x1800DCA8C (-EnsureManager@CKnownFoldersFilter@@AEAAJXZ.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x1800DCAD4 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CKnownFoldersFilter::ShouldShowKnownFolder(
        CKnownFoldersFilter *this,
        const struct _GUID *a2,
        bool *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rcx
  __int64 v10; // rbx
  int ShouldShowKnownFolder; // eax
  __int64 v12; // rdx
  struct IKnownFolder *v13; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 1;
  v6 = CKnownFoldersFilter::EnsureManager(this);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x2B,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\knownfolderfilter.h",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v9 )
  {
    v13 = 0LL;
    v10 = *(_QWORD *)this;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
    ShouldShowKnownFolder = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, struct IKnownFolder **))(*(_QWORD *)v10 + 48LL))(
                              v10,
                              a2,
                              &v13);
    v7 = ShouldShowKnownFolder;
    if ( ShouldShowKnownFolder < 0 )
    {
      v12 = 48LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v12,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\knownfolderfilter.h",
        (const char *)(unsigned int)ShouldShowKnownFolder);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
      return v7;
    }
    ShouldShowKnownFolder = CKnownFoldersFilter::ShouldShowKnownFolder(this, v13, a3);
    v7 = ShouldShowKnownFolder;
    if ( ShouldShowKnownFolder < 0 )
    {
      v12 = 49LL;
      goto LABEL_11;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  }
  return 0LL;
}

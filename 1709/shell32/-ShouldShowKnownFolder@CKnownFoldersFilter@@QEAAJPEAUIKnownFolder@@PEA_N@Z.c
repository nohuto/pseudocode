/*
 * XREFs of ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x1800DCAD4
 * Callers:
 *     ?ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x1800DC9AC (-ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x180196BFC (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureManager@CKnownFoldersFilter@@AEAAJXZ @ 0x1800DCA8C (-EnsureManager@CKnownFoldersFilter@@AEAAJXZ.c)
 *     ?IsKnownFolderSetByPolicy@CKnownFoldersFilter@@QEAA_NPEAUIKnownFolder@@@Z @ 0x1800DCCB8 (-IsKnownFolderSetByPolicy@CKnownFoldersFilter@@QEAA_NPEAUIKnownFolder@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x180112948 (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CKnownFoldersFilter::ShouldShowKnownFolder(
        CKnownFoldersFilter *this,
        struct IKnownFolder *a2,
        bool *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  const wchar_t *bstrVal; // rbx
  const wchar_t *v10; // rcx
  CKnownFoldersFilter *v11; // rcx
  int v12; // eax
  __int64 v13; // rbx
  int v14; // eax
  CKnownFoldersFilter *v15; // rcx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  struct IKnownFolder *v19; // [rsp+20h] [rbp-60h] BYREF
  __int64 v20; // [rsp+28h] [rbp-58h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-50h] BYREF
  PROPVARIANT propvar; // [rsp+48h] [rbp-38h] BYREF
  GUID pguid; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a3 = 1;
  v6 = CKnownFoldersFilter::EnsureManager(this);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x39,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\knownfolderfilter.h",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  v8 = ((__int64 (__fastcall *)(struct IKnownFolder *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_0e207e42_dc38_440d_9b00_2e8cf0e23c8d,
         &v20);
  v7 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x3C,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\knownfolderfilter.h",
      (const char *)(unsigned int)v8);
    goto LABEL_17;
  }
  pvar.vt = 0;
  if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v20 + 24LL))(
         v20,
         L"ThisPCPolicy",
         &pvar) < 0 )
    goto LABEL_15;
  bstrVal = pvar.bstrVal;
  if ( pvar.vt != 8 && pvar.vt != 31 || (v10 = pvar.bstrVal) == 0LL )
    v10 = &pszStart;
  if ( !wcscmp_0(v10, L"Hide") )
  {
    *a3 = CKnownFoldersFilter::IsKnownFolderSetByPolicy(v11, a2);
    goto LABEL_15;
  }
  if ( pvar.vt != 8 && pvar.vt != 31 || !bstrVal )
    bstrVal = &pszStart;
  if ( wcscmp_0(bstrVal, L"Show") )
    goto LABEL_15;
  propvar.vt = 0;
  v12 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v20 + 24LL))(
          v20,
          L"BaseFolderId",
          &propvar);
  v7 = v12;
  if ( v12 < 0 )
  {
    v17 = (unsigned int)v12;
    v18 = 73LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v18,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\knownfolderfilter.h",
      (const char *)v17);
LABEL_31:
    PropVariantClear(&propvar);
    goto LABEL_16;
  }
  pguid = GUID_NULL;
  if ( !propvar.vt )
  {
    v7 = -2147023728;
    goto LABEL_28;
  }
  v7 = PropVariantToGUID(&propvar, &pguid);
  if ( (v7 & 0x80000000) != 0 )
  {
LABEL_28:
    v17 = v7;
    v18 = 75LL;
    goto LABEL_29;
  }
  v13 = *(_QWORD *)this;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  v14 = (*(__int64 (__fastcall **)(__int64, GUID *, struct IKnownFolder **))(*(_QWORD *)v13 + 48LL))(v13, &pguid, &v19);
  v7 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x4D,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\knownfolderfilter.h",
      (const char *)(unsigned int)v14);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
    goto LABEL_31;
  }
  *a3 = !CKnownFoldersFilter::IsKnownFolderSetByPolicy(v15, v19);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  PropVariantClear(&propvar);
LABEL_15:
  v7 = 0;
LABEL_16:
  PropVariantClear(&pvar);
LABEL_17:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  return v7;
}

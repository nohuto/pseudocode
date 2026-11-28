/*
 * XREFs of ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x180262BCC
 * Callers:
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x180262AB8 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 *     ?ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x1803D5E50 (-ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x1801122AE (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureManager@CKnownFoldersFilter@@AEAAJXZ @ 0x180262A14 (-EnsureManager@CKnownFoldersFilter@@AEAAJXZ.c)
 *     ?IsKnownFolderSetByPolicy@CKnownFoldersFilter@@QEAA_NPEAUIKnownFolder@@@Z @ 0x180262A6C (-IsKnownFolderSetByPolicy@CKnownFoldersFilter@@QEAA_NPEAUIKnownFolder@@@Z.c)
 */

__int64 __fastcall CKnownFoldersFilter::ShouldShowKnownFolder(LPVOID *this, struct IKnownFolder *a2, bool *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  const wchar_t *bstrVal; // rbx
  const wchar_t *v10; // rcx
  CKnownFoldersFilter *v11; // rcx
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  LPVOID v15; // rbx
  int v16; // eax
  CKnownFoldersFilter *v17; // rcx
  struct IKnownFolder *v19; // [rsp+20h] [rbp-60h] BYREF
  __int64 v20; // [rsp+28h] [rbp-58h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-50h] BYREF
  PROPVARIANT propvar; // [rsp+48h] [rbp-38h] BYREF
  GUID pguid; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a3 = 1;
  v6 = CKnownFoldersFilter::EnsureManager(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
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
        (__int64)"internal\\shell\\private\\inc\\knownfolderfilter.h",
        (const char *)(unsigned int)v8);
LABEL_30:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
      return v7;
    }
    pvar.vt = 0;
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v20 + 24LL))(
           v20,
           L"ThisPCPolicy",
           &pvar) < 0 )
      goto LABEL_28;
    bstrVal = pvar.bstrVal;
    if ( pvar.vt != 8 && pvar.vt != 31 || (v10 = pvar.bstrVal) == 0LL )
      v10 = &pszPath;
    if ( !wcscmp_0(v10, L"Hide") )
    {
      *a3 = CKnownFoldersFilter::IsKnownFolderSetByPolicy(v11, a2);
LABEL_28:
      v7 = 0;
      goto LABEL_29;
    }
    if ( pvar.vt != 8 && pvar.vt != 31 || !bstrVal )
      bstrVal = &pszPath;
    if ( wcscmp_0(bstrVal, L"Show") )
      goto LABEL_28;
    propvar.vt = 0;
    v12 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v20 + 24LL))(
            v20,
            L"BaseFolderId",
            &propvar);
    v7 = v12;
    if ( v12 >= 0 )
    {
      pguid = GUID_NULL;
      if ( propvar.vt )
      {
        v7 = PropVariantToGUID(&propvar, &pguid);
        if ( (v7 & 0x80000000) == 0 )
        {
          v15 = *this;
          v19 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
          v16 = (*(__int64 (__fastcall **)(LPVOID, GUID *, struct IKnownFolder **))(*(_QWORD *)v15 + 48LL))(
                  v15,
                  &pguid,
                  &v19);
          v7 = v16;
          if ( v16 >= 0 )
          {
            *a3 = !CKnownFoldersFilter::IsKnownFolderSetByPolicy(v17, v19);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
            PropVariantClear(&propvar);
            goto LABEL_28;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x4D,
            (__int64)"internal\\shell\\private\\inc\\knownfolderfilter.h",
            (const char *)(unsigned int)v16);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
LABEL_26:
          PropVariantClear(&propvar);
LABEL_29:
          PropVariantClear(&pvar);
          goto LABEL_30;
        }
      }
      else
      {
        v7 = -2147023728;
      }
      v13 = v7;
      v14 = 75LL;
    }
    else
    {
      v13 = (unsigned int)v12;
      v14 = 73LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v14,
      (__int64)"internal\\shell\\private\\inc\\knownfolderfilter.h",
      (const char *)v13);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x39,
    (__int64)"internal\\shell\\private\\inc\\knownfolderfilter.h",
    (const char *)(unsigned int)v6);
  return v7;
}

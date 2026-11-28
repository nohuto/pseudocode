/*
 * XREFs of ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x18030EC18
 * Callers:
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x18030EB00 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 *     ?ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x1804655E4 (-ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x1801B2156 (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?EnsureManager@CKnownFoldersFilter@@AEAAJXZ @ 0x18030EA2C (-EnsureManager@CKnownFoldersFilter@@AEAAJXZ.c)
 *     ?GetString@PropVariant@wil@@QEBAPEBGXZ @ 0x18030EA88 (-GetString@PropVariant@wil@@QEBAPEBGXZ.c)
 *     ?IsKnownFolderSetByPolicy@CKnownFoldersFilter@@QEAA_NPEAUIKnownFolder@@@Z @ 0x18030EAAC (-IsKnownFolderSetByPolicy@CKnownFoldersFilter@@QEAA_NPEAUIKnownFolder@@@Z.c)
 */

__int64 __fastcall CKnownFoldersFilter::ShouldShowKnownFolder(LPVOID *this, struct IKnownFolder *a2, bool *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  const wchar_t *String; // rbx
  CKnownFoldersFilter *v10; // rcx
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  LPVOID v14; // rbx
  int v15; // eax
  CKnownFoldersFilter *v16; // rcx
  struct IKnownFolder *v18; // [rsp+20h] [rbp-60h] BYREF
  __int64 v19; // [rsp+28h] [rbp-58h] BYREF
  PROPVARIANT propvar; // [rsp+30h] [rbp-50h] BYREF
  GUID pguid; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a3 = 1;
  v6 = CKnownFoldersFilter::EnsureManager(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    v8 = ((__int64 (__fastcall *)(struct IKnownFolder *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_0e207e42_dc38_440d_9b00_2e8cf0e23c8d,
           &v19);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C,
        (__int64)"internal\\shell\\private\\inc\\knownfolderfilter.h",
        (const char *)(unsigned int)v8);
LABEL_22:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
      return v7;
    }
    pvar.vt = 0;
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v19 + 24LL))(
           v19,
           L"ThisPCPolicy",
           &pvar) < 0 )
      goto LABEL_20;
    String = wil::PropVariant::GetString((wil::PropVariant *)&pvar);
    if ( !wcscmp_0(String, L"Hide") )
    {
      *a3 = CKnownFoldersFilter::IsKnownFolderSetByPolicy(v10, a2);
LABEL_20:
      v7 = 0;
      goto LABEL_21;
    }
    if ( wcscmp_0(String, L"Show") )
      goto LABEL_20;
    propvar.vt = 0;
    v11 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v19 + 24LL))(
            v19,
            L"BaseFolderId",
            &propvar);
    v7 = v11;
    if ( v11 >= 0 )
    {
      pguid = GUID_NULL;
      if ( propvar.vt )
      {
        v7 = PropVariantToGUID(&propvar, &pguid);
        if ( (v7 & 0x80000000) == 0 )
        {
          v14 = *this;
          v18 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
          v15 = (*(__int64 (__fastcall **)(LPVOID, GUID *, struct IKnownFolder **))(*(_QWORD *)v14 + 48LL))(
                  v14,
                  &pguid,
                  &v18);
          v7 = v15;
          if ( v15 >= 0 )
          {
            *a3 = !CKnownFoldersFilter::IsKnownFolderSetByPolicy(v16, v18);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
            PropVariantClear(&propvar);
            goto LABEL_20;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4D,
            (__int64)"internal\\shell\\private\\inc\\knownfolderfilter.h",
            (const char *)(unsigned int)v15);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
LABEL_18:
          PropVariantClear(&propvar);
LABEL_21:
          PropVariantClear(&pvar);
          goto LABEL_22;
        }
      }
      else
      {
        v7 = -2147023728;
      }
      v12 = v7;
      v13 = 75LL;
    }
    else
    {
      v12 = (unsigned int)v11;
      v13 = 73LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"internal\\shell\\private\\inc\\knownfolderfilter.h",
      (const char *)v12);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x39,
    (__int64)"internal\\shell\\private\\inc\\knownfolderfilter.h",
    (const char *)(unsigned int)v6);
  return v7;
}

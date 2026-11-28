/*
 * XREFs of ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801FA740
 * Callers:
 *     SHGetLocalizedName @ 0x1801FB830 (SHGetLocalizedName.c)
 *     SHRemoveLocalizedName @ 0x1801FBB60 (SHRemoveLocalizedName.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromParsingName @ 0x1800641D0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x1801F9A70 (BindCtx_CreateWithObjectParam_3.c)
 */

__int64 __fastcall _GetLocalizableItemFromPath(PCWSTR pszPath, const struct _GUID *a2, void **a3)
{
  int v5; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  pbc = 0LL;
  v5 = BindCtx_CreateWithObjectParam_3((__int64)pszPath, (__int64)a2, &pbc);
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    v5 = SHCreateItemFromParsingName(pszPath, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, GUID *, void **))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &BHID_LocalizableItem,
             &GUID_62a940a4_48ba_42e4_9466_2387e736fa70,
             a3);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pbc);
  return (unsigned int)v5;
}

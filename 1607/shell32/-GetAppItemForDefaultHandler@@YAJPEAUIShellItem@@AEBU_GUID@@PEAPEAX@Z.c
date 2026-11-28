/*
 * XREFs of ?GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18046CE70
 * Callers:
 *     ?GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z @ 0x18046D300 (-GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180076930 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHCreateItemInKnownFolder @ 0x1800FBB40 (SHCreateItemInKnownFolder.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetAppItemForDefaultHandler(struct IShellItem *a1, const struct _GUID *a2, void **a3)
{
  int v5; // ebx
  void *v6; // rcx
  WCHAR *v7; // rcx
  PCWSTR pszItem; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v12[128]; // [rsp+50h] [rbp-B0h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
         &v10);
  if ( v5 >= 0 )
  {
    pszItem = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v10 + 24LL))(
           v10,
           67567638LL,
           0LL,
           &pszItem) >= 0 )
      goto LABEL_7;
    pv[0] = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v10 + 24LL))(v10, 458756LL, 0LL, pv);
    if ( v5 >= 0 )
    {
      v5 = StringCchPrintfW(v12, 128LL, L"Software\\Classes\\%s\\Application", pv[0]);
      if ( v5 >= 0 )
        v5 = SHRegAllocData(HKEY_CURRENT_USER, v12, L"AppUserModelID", 2u, (void **)&pszItem, 0LL);
    }
    v6 = pv[0];
    pv[0] = 0LL;
    CoTaskMemFree(v6);
    if ( v5 >= 0 )
LABEL_7:
      v5 = SHCreateItemInKnownFolder(
             &FOLDERID_AppsFolder,
             0x4000u,
             pszItem,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a3);
    v7 = (WCHAR *)pszItem;
    pszItem = 0LL;
    CoTaskMemFree(v7);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  return (unsigned int)v5;
}

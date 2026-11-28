/*
 * XREFs of ?GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180509194
 * Callers:
 *     ?GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z @ 0x18050994C (-GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHRegAllocDataW @ 0x1800C8AF4 (SHRegAllocDataW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHCreateItemInKnownFolder @ 0x1801118D0 (SHCreateItemInKnownFolder.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetAppItemForDefaultHandler(struct IShellItem *a1, const struct _GUID *a2, void **a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rdi
  BOOL v9[2]; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v11[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v12[128]; // [rsp+50h] [rbp-B0h] BYREF

  *a3 = 0LL;
  *(_QWORD *)v9 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v9);
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, BOOL *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
         v9);
  if ( v5 >= 0 )
  {
    pv = 0LL;
    v6 = *(_QWORD *)v9;
    CoTaskMemFree(0LL);
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v6 + 24LL))(v6, 67567638LL, 0LL, &pv) >= 0 )
      goto LABEL_7;
    v11[0] = 0LL;
    v7 = *(_QWORD *)v9;
    CoTaskMemFree(0LL);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v7 + 24LL))(v7, 458756LL, 0LL, v11);
    if ( v5 >= 0 )
    {
      v5 = StringCchPrintfW(v12, 128LL, L"Software\\Classes\\%s\\Application", v11[0]);
      if ( v5 >= 0 )
      {
        CoTaskMemFree(pv);
        v5 = SHRegAllocDataW(HKEY_CURRENT_USER, v12, L"AppUserModelID", 2u, &pv, 0LL);
      }
    }
    CoTaskMemFree(v11[0]);
    if ( v5 >= 0 )
LABEL_7:
      v5 = SHCreateItemInKnownFolder(
             &FOLDERID_AppsFolder,
             0x4000u,
             (PCWSTR)pv,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a3);
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v9);
  return (unsigned int)v5;
}

/*
 * XREFs of ?IsApp@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEAH@Z @ 0x1800A0AF8
 * Callers:
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18009F6CC (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::IsApp(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        const WCHAR *a2,
        int *a3)
{
  HRESULT v5; // ebx
  LPVOID ppv; // [rsp+60h] [rbp+8h] BYREF
  void *v8; // [rsp+68h] [rbp+10h] BYREF
  char v9; // [rsp+70h] [rbp+18h] BYREF

  ppv = 0LL;
  *a3 = 0;
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v5 = CoCreateInstance(
           &CLSID_StartMenuCacheAndAppResolver,
           0LL,
           3u,
           &GUID_c1b70261_a4cf_4e49_970e_ef941977e448,
           &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, void **, char *))(*(_QWORD *)ppv + 72LL))(
             ppv,
             a2,
             &v8,
             &v9);
      if ( v5 >= 0
        || (v5 = SHCreateItemFromParsingName(a2, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v8), v5 >= 0)
        && (v5 = (*(__int64 (__fastcall **)(LPVOID, void *, char *))(*(_QWORD *)ppv + 120LL))(ppv, v8, &v9), v5 >= 0) )
      {
        *a3 = 1;
      }
    }
  }
  else
  {
    v5 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v5;
}

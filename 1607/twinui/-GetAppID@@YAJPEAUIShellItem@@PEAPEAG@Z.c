/*
 * XREFs of ?GetAppID@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180484EFC
 * Callers:
 *     ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z @ 0x180485CB0 (-GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z.c)
 *     ?_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180489430 (-_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetFastPropertyStore@@YAJPEAUIShellItem@@PEAPEAUIPropertyStore@@@Z @ 0x1804855F4 (-GetFastPropertyStore@@YAJPEAUIShellItem@@PEAPEAUIPropertyStore@@@Z.c)
 *     IPropertyStore_GetString @ 0x180576A88 (IPropertyStore_GetString.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetAppID(struct IShellItem *a1, unsigned __int16 **a2)
{
  int FastPropertyStore; // ebx
  struct IPropertyStore *v6; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  FastPropertyStore = GetFastPropertyStore(a1, &v6);
  if ( FastPropertyStore >= 0 )
    FastPropertyStore = IPropertyStore_GetString(v6, &PKEY_AppUserModel_ID, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return (unsigned int)FastPropertyStore;
}

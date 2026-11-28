/*
 * XREFs of ?AddLocalDevice@CPlaytoDeviceList@@QEAAJXZ @ 0x1804F5074
 * Callers:
 *     ?_InitPlayToList@DevicesUI@@AEAAXXZ @ 0x1804F0B0C (-_InitPlayToList@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180197F10 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z @ 0x1804F5168 (-AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z.c)
 */

__int64 __fastcall CPlaytoDeviceList::AddLocalDevice(CPlaytoDeviceList *this)
{
  int v2; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDeviceName; // [rsp+30h] [rbp-29h] BYREF
  wchar_t pszGlyphIconPath[40]; // [rsp+50h] [rbp-9h] BYREF

  memset(&spszDeviceName, 0, sizeof(spszDeviceName));
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         &spszDeviceName,
         (HMODULE)&CLSID_OpenControlPanel,
         0x257Au);
  if ( v2 >= 0 )
  {
    wcscpy(pszGlyphIconPath, L"%SystemRoot%\\System32\\twinui.dll,-9608");
    v2 = CCollapsibleDeviceList::AddTile(
           this,
           0,
           (const wchar_t *)L"Local",
           spszDeviceName._pszStringData,
           pszGlyphIconPath,
           0);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDeviceName);
  return (unsigned int)v2;
}

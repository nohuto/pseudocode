/*
 * XREFs of ?UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007B264
 * Callers:
 *     ?EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007AA68 (-EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?HandleNotification@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007AD50 (-HandleNotification@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A6A4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInLensMode @ 0x18007AE54 (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInLensMode.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::UpdateValues(
        SystemSettings::DataModel::CMagnifierLensSizeSetting *this)
{
  unsigned int v2; // ebx
  unsigned int v3; // eax
  unsigned int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = 10;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\ScreenMagnifier",
         (const WCHAR *)L"LensWidth",
         &v6) < 0 )
  {
    *((_DWORD *)this + 50) = 10;
  }
  else
  {
    v3 = 10;
    if ( v6 > 0xA )
      v3 = v6;
    if ( v3 >= 0x64 )
    {
      v4 = 100;
    }
    else
    {
      v4 = 10;
      if ( v6 > 0xA )
        v4 = v6;
    }
    *((_DWORD *)this + 50) = v4;
  }
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\ScreenMagnifier",
         (const WCHAR *)L"LensHeight",
         &v6) >= 0 )
  {
    v5 = 10;
    if ( v6 > 0xA )
      v5 = v6;
    if ( v5 >= 0x64 )
    {
      v2 = 100;
    }
    else if ( v6 > 0xA )
    {
      v2 = v6;
    }
  }
  *((_DWORD *)this + 51) = v2;
  *((_BYTE *)this + 208) = SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInLensMode();
}

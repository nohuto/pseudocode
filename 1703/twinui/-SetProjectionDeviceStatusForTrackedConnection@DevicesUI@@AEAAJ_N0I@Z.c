/*
 * XREFs of ?SetProjectionDeviceStatusForTrackedConnection@DevicesUI@@AEAAJ_N0I@Z @ 0x1804EF9A8
 * Callers:
 *     ?_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ @ 0x1804F0880 (-_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801E7000 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z @ 0x1804EF8EC (-SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z.c)
 */

__int64 __fastcall DevicesUI::SetProjectionDeviceStatusForTrackedConnection(
        DevicesUI *this,
        bool fShowProgress,
        bool fShowStatus,
        unsigned int uiStatusStrResID)
{
  IMiracastConnection *ptr; // rbx
  int v9; // ebx
  unsigned __int16 v10; // r8
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strDeviceInterfaceID; // [rsp+30h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strDeviceInstanceID; // [rsp+48h] [rbp-18h] BYREF

  ptr = this->_spTrackedMiracastConnection.ptr_;
  memset(&strDeviceInterfaceID, 0, sizeof(strDeviceInterfaceID));
  memset(&strDeviceInstanceID, 0, sizeof(strDeviceInstanceID));
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strDeviceInstanceID);
  strDeviceInstanceID._cchStringData = -1LL;
  strDeviceInstanceID._cchStringDataCapacity = -1LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strDeviceInterfaceID);
  strDeviceInterfaceID._cchStringData = -1LL;
  strDeviceInterfaceID._cchStringDataCapacity = -1LL;
  v9 = ptr->GetTargetDeviceIDs(ptr, &strDeviceInterfaceID._pszStringData, &strDeviceInstanceID._pszStringData);
  if ( v9 >= 0 )
  {
    LOBYTE(v10) = fShowProgress;
    v9 = DevicesUI::SetProjectionDeviceStatus(
           this,
           strDeviceInterfaceID._pszStringData,
           v10,
           fShowStatus,
           uiStatusStrResID);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strDeviceInstanceID);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strDeviceInterfaceID);
  return (unsigned int)v9;
}

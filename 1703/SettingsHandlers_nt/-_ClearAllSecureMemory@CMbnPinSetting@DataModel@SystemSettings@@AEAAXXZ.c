/*
 * XREFs of ?_ClearAllSecureMemory@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B4A3C
 * Callers:
 *     ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x1800B1F10 (-HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z.c)
 *     ?SetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800B33C0 (-SetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007444C (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMbnPinSetting::_ClearAllSecureMemory(
        SystemSettings::DataModel::CMbnPinSetting *this)
{
  __int64 v2; // r9
  __int64 v3; // r9
  __int64 v4; // r9

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 39);
  memset(*(void **)v2, 0, *(_QWORD *)(v2 + 8));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 42);
  memset(*(void **)v3, 0, *(_QWORD *)(v3 + 8));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 45);
  memset(*(void **)v4, 0, *(_QWORD *)(v4 + 8));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v4);
}

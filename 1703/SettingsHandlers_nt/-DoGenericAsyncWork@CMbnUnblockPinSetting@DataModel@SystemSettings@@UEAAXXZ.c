/*
 * XREFs of ?DoGenericAsyncWork@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800B1110
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18007318C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180088308 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CMbnUnblockPinSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CMbnUnblockPinSetting *this)
{
  const unsigned __int16 *v2; // r8
  HWND v3[4]; // [rsp+20h] [rbp-88h] BYREF
  OLECHAR v4[40]; // [rsp+40h] [rbp-68h] BYREF

  v3[3] = (HWND)-2LL;
  memset(v3, 0, 24);
  if ( StringFromGUID2((const GUID *const)((char *)this + 216), v4, 39)
    && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)v3,
              (size_t *)L"%s %s",
              L"UnblockSimPin",
              v4) >= 0 )
  {
    SystemSettings::DataModel::ExecuteAdminFlowWait(*((SystemSettings::DataModel **)this + 101), (__int64)v3[0], v2);
  }
  *((_QWORD *)this + 101) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v3);
}

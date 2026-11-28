/*
 * XREFs of ?_CheckNetworkSelectApplicable@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800B4854
 * Callers:
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B5984 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800735B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_FreeDeviceCapability@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAXPEAUMBN_INTERFACE_CAPS@@@Z @ 0x1800B4B80 (-_FreeDeviceCapability@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAXPEAUMBN_INTERFACE.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::_CheckNetworkSelectApplicable(
        SystemSettings::DataModel::CNetworkSelectionSetting *this)
{
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rbx
  SystemSettings::DataModel::CNetworkSelectionSetting *v3; // rcx
  MBN_INTERFACE_CAPS v5; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v6; // [rsp+B0h] [rbp+67h] BYREF
  int v7; // [rsp+B8h] [rbp+6Fh] BYREF
  int v8; // [rsp+C0h] [rbp+77h] BYREF
  __int64 v9; // [rsp+C8h] [rbp+7Fh] BYREF

  *((_BYTE *)this + 967) = 0;
  *((_BYTE *)this + 960) = 0;
  v6 = 0;
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Settings\\Network",
         (const WCHAR *)L"DisplayNetworkSelection",
         &v6) >= 0
    && v6 == 1 )
  {
    *((_BYTE *)this + 967) = 1;
    *((_BYTE *)this + 960) = 1;
  }
  else
  {
    v9 = 0LL;
    v2 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 115);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    if ( (**v2)(v2, &GUID_dcbbbab6_2009_4bbb_aaee_338e368af6fa, &v9) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 24LL))(v9, &v7) >= 0
      && (unsigned int)(v7 - 4) <= 1
      && (*(int (__fastcall **)(_QWORD, MBN_INTERFACE_CAPS *))(**((_QWORD **)this + 115) + 32LL))(
           *((_QWORD *)this + 115),
           &v5) >= 0 )
    {
      if ( (v5.controlCaps & 1) != 0
        && v5.cellularClass != MBN_CELLULAR_CLASS_CDMA
        && (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 115) + 48LL))(*((_QWORD *)this + 115), &v8) >= 0 )
      {
        *((_BYTE *)this + 960) = (unsigned int)(v8 - 6) > 1;
      }
      SystemSettings::DataModel::CNetworkSelectionSetting::_FreeDeviceCapability(v3, &v5);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  return *((_BYTE *)this + 960);
}

/*
 * XREFs of ?_CheckNetworkSelectApplicable@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800A2CC4
 * Callers:
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A50E0 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18005AF4C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_FreeDeviceCapability@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAXPEAUMBN_INTERFACE_CAPS@@@Z @ 0x1800A3308 (-_FreeDeviceCapability@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAXPEAUMBN_INTERFACE.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::_CheckNetworkSelectApplicable(
        SystemSettings::DataModel::CNetworkSelectionSetting *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rbx
  int v3; // ebx
  SystemSettings::DataModel::CNetworkSelectionSetting *v4; // rcx
  MBN_INTERFACE_CAPS v6; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v7; // [rsp+A0h] [rbp+20h] BYREF
  int v8; // [rsp+A8h] [rbp+28h] BYREF
  int v9; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v10; // [rsp+B8h] [rbp+38h] BYREF

  *((_BYTE *)this + 967) = 0;
  *((_BYTE *)this + 960) = 0;
  v7 = 0;
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Settings\\Network",
         (const WCHAR *)L"DisplayNetworkSelection",
         &v7) < 0
    || v7 != 1 )
  {
    v10 = 0LL;
    v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 115);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v3 = (**v2)(v2, &GUID_dcbbbab6_2009_4bbb_aaee_338e368af6fa, &v10);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 24LL))(v10, &v8);
      if ( v3 >= 0 )
      {
        if ( (unsigned int)(v8 - 4) <= 1 )
        {
          v3 = (*(__int64 (__fastcall **)(_QWORD, MBN_INTERFACE_CAPS *))(**((_QWORD **)this + 115) + 32LL))(
                 *((_QWORD *)this + 115),
                 &v6);
          if ( v3 < 0 )
            goto LABEL_14;
          if ( (v6.controlCaps & 1) != 0 && v6.cellularClass != MBN_CELLULAR_CLASS_CDMA )
          {
            v3 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 115) + 48LL))(
                   *((_QWORD *)this + 115),
                   &v9);
            if ( v3 >= 0 )
            {
              LOBYTE(v4) = (unsigned int)(v9 - 6) > 1;
              *((_BYTE *)this + 960) = (_BYTE)v4;
            }
          }
          SystemSettings::DataModel::CNetworkSelectionSetting::_FreeDeviceCapability(v4, &v6);
        }
        if ( v3 >= 0 )
        {
LABEL_17:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
          return *((_BYTE *)this + 960);
        }
      }
    }
LABEL_14:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        126LL,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        (unsigned int)v3);
    goto LABEL_17;
  }
  *((_BYTE *)this + 967) = 1;
  *((_BYTE *)this + 960) = 1;
  return *((_BYTE *)this + 960);
}

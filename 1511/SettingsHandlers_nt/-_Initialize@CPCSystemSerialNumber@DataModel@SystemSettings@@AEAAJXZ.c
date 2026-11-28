/*
 * XREFs of ?_Initialize@CPCSystemSerialNumber@DataModel@SystemSettings@@AEAAJXZ @ 0x18019E6C8
 * Callers:
 *     ?GetValueString@CPCSystemSerialNumber@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18019DD70 (-GetValueString@CPCSystemSerialNumber@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CPCSystemSerialNumber@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x18019F850 (-get_IsApplicable@CPCSystemSerialNumber@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPCSystemSerialNumber::_Initialize(HSTRING *this)
{
  int ActivationFactory; // ebx
  HSTRING v3; // rbx
  __int64 v4; // rsi
  __int64 v6[2]; // [rsp+20h] [rbp-48h] BYREF
  HSTRING v7; // [rsp+30h] [rbp-38h] BYREF
  HSTRING_HEADER v8; // [rsp+38h] [rbp-30h] BYREF

  v6[1] = -2LL;
  ActivationFactory = 0;
  if ( !*((_BYTE *)this + 192) )
  {
    v6[0] = 0LL;
    if ( WindowsCreateStringReference(L"Windows.System.Profile.SystemManufacturers.SmbiosInformation", 0x3Cu, &v8, &v7) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v3 = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
    ActivationFactory = RoGetActivationFactory(v3, &GUID_080cca7c_637c_48c4_b728_f9273812db8e, v6);
    if ( ActivationFactory >= 0 )
    {
      v4 = v6[0];
      WindowsDeleteString(this[23]);
      this[23] = 0LL;
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 48LL))(v4, (char *)this + 184);
      if ( ActivationFactory >= 0 )
        *((_BYTE *)this + 192) = 1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
  }
  return (unsigned int)ActivationFactory;
}

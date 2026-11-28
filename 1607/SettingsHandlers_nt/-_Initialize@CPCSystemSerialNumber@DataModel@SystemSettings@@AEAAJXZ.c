/*
 * XREFs of ?_Initialize@CPCSystemSerialNumber@DataModel@SystemSettings@@AEAAJXZ @ 0x1801CEC28
 * Callers:
 *     ?GetValueString@CPCSystemSerialNumber@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801CE110 (-GetValueString@CPCSystemSerialNumber@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CPCSystemSerialNumber@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801CF800 (-get_IsApplicable@CPCSystemSerialNumber@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0DN@@StringReference@Internal@Windows@@QEAA@AEAY0DN@$$CBG@Z @ 0x1801CC5CC (--$-0$0DN@@StringReference@Internal@Windows@@QEAA@AEAY0DN@$$CBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPCSystemSerialNumber::_Initialize(HSTRING *this)
{
  int ActivationFactory; // ebx
  HSTRING v3; // rbx
  __int64 v4; // rdi
  __int64 v6[2]; // [rsp+20h] [rbp-48h] BYREF
  HSTRING v7; // [rsp+30h] [rbp-38h] BYREF

  v6[1] = -2LL;
  ActivationFactory = 0;
  if ( !*((_BYTE *)this + 208) )
  {
    v6[0] = 0LL;
    v3 = *Windows::Internal::StringReference::StringReference(
            &v7,
            L"Windows.System.Profile.SystemManufacturers.SmbiosInformation");
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
    ActivationFactory = RoGetActivationFactory(v3, &GUID_080cca7c_637c_48c4_b728_f9273812db8e, v6);
    if ( ActivationFactory >= 0 )
    {
      v4 = v6[0];
      WindowsDeleteString(this[25]);
      this[25] = 0LL;
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 48LL))(v4, (char *)this + 200);
      if ( ActivationFactory >= 0 )
        *((_BYTE *)this + 208) = 1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
  }
  return (unsigned int)ActivationFactory;
}

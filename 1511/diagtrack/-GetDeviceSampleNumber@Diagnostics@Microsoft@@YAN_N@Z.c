/*
 * XREFs of ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x180086AAC
 * Callers:
 *     ?CalculateSampleNumber@CScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x180086A38 (-CalculateSampleNumber@CScenarioManager@Diagnostics@Microsoft@@AEAANXZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x1800171BC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?Close@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800647F4 (-Close@-$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x180084194 (--R-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?_Random_device@std@@YAIXZ @ 0x18008B0A4 (-_Random_device@std@@YAIXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
double __fastcall Microsoft::Diagnostics::GetDeviceSampleNumber(Microsoft::Diagnostics *this)
{
  LSTATUS ValueW; // eax
  bool v2; // sf
  int Key; // eax
  int v5; // eax
  int lpData; // [rsp+28h] [rbp-29h]
  int lpDataa; // [rsp+28h] [rbp-29h]
  BYTE Data[4]; // [rsp+58h] [rbp+7h] BYREF
  char v9; // [rsp+5Ch] [rbp+Bh] BYREF
  DWORD v10; // [rsp+60h] [rbp+Fh] BYREF
  const unsigned int *v11; // [rsp+68h] [rbp+17h] BYREF
  HKEY hKey[2]; // [rsp+70h] [rbp+1Fh] BYREF
  void *v13[2]; // [rsp+80h] [rbp+2Fh] BYREF
  int v14; // [rsp+90h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  *(_DWORD *)Data = 0;
  v10 = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
             L"RacSampleNumber",
             0x18u,
             0LL,
             Data,
             &v10);
  v2 = ValueW < 0;
  if ( ValueW > 0 )
    v2 = 1;
  if ( v2 )
  {
    v11 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    hKey[0] = 0LL;
    std::string::string((__int64)v13);
    std::_Random_device();
    std::string::_Tidy(v13, 1, 0LL);
    v13[0] = &v9;
    v13[1] = (void *)32;
    v14 = -1;
    *(_DWORD *)Data = std::_Rng_from_urng<unsigned long,std::random_device>::operator()((__int64)v13, 0x5F5E100u) + 1;
    Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close((__int64)&v11);
    Key = RegCreateKeyExW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
            0,
            0LL,
            0,
            0xF003Fu,
            0LL,
            hKey,
            0LL);
    if ( Key > 0 )
      Key = (unsigned __int16)Key | 0x80070000;
    if ( Key < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4A,
        (unsigned int)"base\\diagnosis\\diagtrack\\include\\samplingnumber.hpp",
        (const char *)(unsigned int)Key,
        lpData);
      __debugbreak();
    }
    v5 = RegSetValueExW(hKey[0], L"RacSampleNumber", 0, 4u, Data, 4u);
    if ( v5 > 0 )
      v5 = (unsigned __int16)v5 | 0x80070000;
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x52,
        (unsigned int)"base\\diagnosis\\diagtrack\\include\\samplingnumber.hpp",
        (const char *)(unsigned int)v5,
        lpDataa);
    v11 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close((__int64)&v11);
  }
  return (double)*(int *)Data / 100000000.0 * 100.0;
}

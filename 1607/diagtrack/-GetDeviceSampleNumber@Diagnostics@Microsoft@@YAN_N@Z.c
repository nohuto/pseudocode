/*
 * XREFs of ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x18004F394
 * Callers:
 *     ?CalculateSampleNumber@CScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x180031270 (-CalculateSampleNumber@CScenarioManager@Diagnostics@Microsoft@@AEAANXZ.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180016220 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002208C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x18004DC4C (--R-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
double __fastcall Microsoft::Diagnostics::GetDeviceSampleNumber(Microsoft::Diagnostics *this)
{
  int ValueW; // eax
  int v2; // eax
  HKEY *phkResult; // rax
  int Key; // eax
  int v6; // eax
  BYTE Data[4]; // [rsp+58h] [rbp+7h] BYREF
  char v8; // [rsp+5Ch] [rbp+Bh] BYREF
  DWORD v9; // [rsp+60h] [rbp+Fh] BYREF
  HKEY hKey[2]; // [rsp+68h] [rbp+17h] BYREF
  _QWORD v11[2]; // [rsp+78h] [rbp+27h] BYREF
  int v12; // [rsp+88h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  *(_DWORD *)Data = 0;
  v9 = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
             L"RacSampleNumber",
             0x18u,
             0LL,
             Data,
             &v9);
  if ( ValueW > 0 )
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW < 0 )
  {
    hKey[0] = 0LL;
    std::string::string((__int64)v11, byte_18014C3CA);
    std::_Random_device();
    std::string::_Tidy(v11, 1, 0LL);
    v11[0] = &v8;
    v11[1] = 32LL;
    v12 = -1;
    *(_DWORD *)Data = std::_Rng_from_urng<unsigned long,std::random_device>::operator()((__int64)v11, 0x5F5E100u) + 1;
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(hKey);
    Key = RegCreateKeyExW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
            0,
            0LL,
            0,
            0xF003Fu,
            0LL,
            phkResult,
            0LL);
    if ( Key > 0 )
      Key = (unsigned __int16)Key | 0x80070000;
    if ( Key < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        74LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\samplingnumber.hpp",
        (const char *)(unsigned int)Key);
      __debugbreak();
    }
    v6 = RegSetValueExW(hKey[0], L"RacSampleNumber", 0, 4u, Data, 4u);
    if ( v6 > 0 )
      v6 = (unsigned __int16)v6 | 0x80070000;
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        82LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\samplingnumber.hpp",
        (const char *)(unsigned int)v6);
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
  }
  v2 = *(_DWORD *)Data;
  if ( *(_DWORD *)Data > 0x5F5E100u )
    v2 = 100000000;
  return (double)v2 / 100000000.0 * 100.0;
}

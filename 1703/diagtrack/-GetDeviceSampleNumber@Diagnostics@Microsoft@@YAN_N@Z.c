/*
 * XREFs of ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x180059710
 * Callers:
 *     ?CalculateSampleNumber@CScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x18003BB54 (-CalculateSampleNumber@CScenarioManager@Diagnostics@Microsoft@@AEAANXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180018B28 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180028508 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x1800753B8 (--R-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
double __fastcall Microsoft::Diagnostics::GetDeviceSampleNumber(Microsoft::Diagnostics *this)
{
  LSTATUS ValueW; // eax
  signed int v2; // ecx
  int v4; // eax
  int v5; // eax
  int pdwType; // [rsp+28h] [rbp-29h]
  int pdwTypea; // [rsp+28h] [rbp-29h]
  BYTE Data[4]; // [rsp+58h] [rbp+7h] BYREF
  char v9; // [rsp+5Ch] [rbp+Bh] BYREF
  HKEY hKey; // [rsp+60h] [rbp+Fh] BYREF
  DWORD v11; // [rsp+68h] [rbp+17h] BYREF
  __int64 v12; // [rsp+70h] [rbp+1Fh]
  _QWORD v13[2]; // [rsp+78h] [rbp+27h] BYREF
  int v14; // [rsp+88h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v12 = -2LL;
  *(_DWORD *)Data = 0;
  v11 = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
             L"RacSampleNumber",
             0x18u,
             0LL,
             Data,
             &v11);
  v2 = ValueW;
  if ( ValueW > 0 )
    v2 = (unsigned __int16)ValueW | 0x80070000;
  if ( v2 < 0 || (unsigned int)(*(_DWORD *)Data - 1) > 0x5F5E0FF )
  {
    hKey = 0LL;
    std::string::string((__int64)v13, byte_1801A5432);
    std::_Random_device();
    std::string::_Tidy_deallocate_only((__int64)v13);
    v13[0] = &v9;
    v13[1] = 32LL;
    v14 = -1;
    *(_DWORD *)Data = std::_Rng_from_urng<unsigned long,std::random_device>::operator()(v13, 100000000LL) + 1;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v4 = RegCreateKeyExW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
           0,
           0LL,
           0,
           0x20006u,
           0LL,
           &hKey,
           0LL);
    if ( v4 > 0 )
      v4 = (unsigned __int16)v4 | 0x80070000;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x51,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\samplingnumber.hpp",
        (const char *)(unsigned int)v4,
        pdwType);
      __debugbreak();
    }
    v5 = RegSetValueExW(hKey, L"RacSampleNumber", 0, 4u, Data, 4u);
    if ( v5 > 0 )
      v5 = (unsigned __int16)v5 | 0x80070000;
    if ( v5 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x59,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\samplingnumber.hpp",
        (const char *)(unsigned int)v5,
        pdwTypea);
    if ( hKey )
      RegCloseKey(hKey);
  }
  return (double)*(int *)Data / 100000000.0 * 100.0;
}

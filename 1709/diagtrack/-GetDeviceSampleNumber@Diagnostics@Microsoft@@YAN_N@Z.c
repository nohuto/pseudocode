/*
 * XREFs of ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x1800C500C
 * Callers:
 *     ?CalculateSampleNumber@ScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x1800C2CFC (-CalculateSampleNumber@ScenarioManager@Diagnostics@Microsoft@@AEAANXZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180004990 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??R?$_Rng_from_urng@IVrandom_device@std@@@std@@QEAAII@Z @ 0x1800507E0 (--R-$_Rng_from_urng@IVrandom_device@std@@@std@@QEAAII@Z.c)
 */

// Hidden C++ exception states: #wind=2
double __fastcall Microsoft::Diagnostics::GetDeviceSampleNumber(Microsoft::Diagnostics *this)
{
  LSTATUS ValueW; // eax
  signed int v2; // ecx
  HKEY v3; // rdi
  DWORD LastError; // ebx
  int v5; // eax
  int v6; // eax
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
    std::string::string(v13, word_1801BB94C, 1LL);
    std::_Random_device();
    std::string::_Tidy_deallocate((__int64)v13);
    v13[0] = &v9;
    v13[1] = 32LL;
    v14 = -1;
    *(_DWORD *)Data = std::_Rng_from_urng<unsigned int,std::random_device>::operator()((__int64)v13, 0x5F5E100u) + 1;
    v3 = hKey;
    if ( hKey )
    {
      LastError = GetLastError();
      RegCloseKey(v3);
      SetLastError(LastError);
    }
    hKey = 0LL;
    v5 = RegCreateKeyExW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
           0,
           0LL,
           0,
           0x20006u,
           0LL,
           &hKey,
           0LL);
    if ( v5 > 0 )
      v5 = (unsigned __int16)v5 | 0x80070000;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        68LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\samplingnumber.hpp",
        (const char *)(unsigned int)v5);
      __debugbreak();
    }
    v6 = RegSetValueExW(hKey, L"RacSampleNumber", 0, 4u, Data, 4u);
    if ( v6 > 0 )
      v6 = (unsigned __int16)v6 | 0x80070000;
    if ( v6 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        76LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\samplingnumber.hpp",
        (const char *)(unsigned int)v6);
    if ( hKey )
      RegCloseKey(hKey);
  }
  return (double)*(int *)Data / 100000000.0 * 100.0;
}

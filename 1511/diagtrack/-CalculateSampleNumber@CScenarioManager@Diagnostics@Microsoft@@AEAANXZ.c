/*
 * XREFs of ?CalculateSampleNumber@CScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x180086A38
 * Callers:
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020428 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z @ 0x180017888 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x1800337AC (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ?GetDeviceId@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@23@@Z @ 0x18007F790 (-GetDeviceId@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x180086AAC (-GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
double __fastcall Microsoft::Diagnostics::CScenarioManager::CalculateSampleNumber(
        Microsoft::Diagnostics::CScenarioManager *this)
{
  bool v1; // dl
  Microsoft::Diagnostics *v2; // rcx
  unsigned int v4; // edi
  void **v5; // rbx
  int v6; // edi
  int v7; // eax
  int v8; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v9; // [rsp+24h] [rbp-3Ch] BYREF
  _QWORD v10[2]; // [rsp+28h] [rbp-38h] BYREF
  void *Src[4]; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v10[1] = -2LL;
  v9 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
              L"%DiagtrackRegistryRoot%",
              (const WCHAR *)L"UseDeviceIdBasedSampling",
              &v9) >= 0
    && v9 == 1 )
  {
    Microsoft::Diagnostics::Utils::GetDeviceId(Src, (bool *)&v8);
    v4 = 5381;
    v5 = Src;
    if ( Src[3] >= (void *)8 )
      v5 = (void **)Src[0];
    std::wstring::end(Src, v10);
    while ( v5 != (void **)v10[0] )
    {
      v4 = *(unsigned __int16 *)v5 + 33 * v4;
      v5 = (void **)((char *)v5 + 2);
    }
    if ( (_BYTE)v8 == 1 )
      v6 = 1000000 * (100 * (v4 / 0x64 + 1) - v4);
    else
      v6 = v4 % 0x5F5E100 + 1;
    v7 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
           L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
           L"RacSampleNumber",
           v6);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xFE,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)(unsigned int)v7,
        v8);
    std::wstring::_Tidy(Src, 1, 0LL);
  }
  return Microsoft::Diagnostics::GetDeviceSampleNumber(v2, v1);
}

/*
 * XREFs of ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003B7A0
 * Callers:
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18003B248 (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@st.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18003BF24 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@1234@@Z @ 0x180047864 (-GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@0_N@Z @ 0x180048734 (-HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_t.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800A3E94 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ??$_Traits_rfind_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x18003A690 (--$_Traits_rfind_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 *     ?ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003D528 (-ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?ValidateGUIDString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18003D5AC (-ValidateGUIDString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_K@Z @ 0x18003DDD0 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K_K@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString(_QWORD *a1)
{
  __int64 v2; // rax
  _WORD *v3; // rcx
  _WORD *v4; // rdx
  __int64 v5; // rdx
  _WORD *v6; // rcx
  __int64 v7; // rax
  int v8; // r9d

  Microsoft::Diagnostics::Utils::String::ToUppercase();
  v2 = 38LL;
  if ( a1[2] == 38LL )
  {
    v3 = a1;
    if ( a1[3] >= 8uLL )
      v3 = (_WORD *)*a1;
    v4 = v3;
    while ( *v4 != 123 )
    {
      ++v4;
      if ( !--v2 )
      {
        v4 = 0LL;
        break;
      }
    }
    if ( v4 )
      v5 = v4 - v3;
    else
      v5 = -1LL;
    if ( v5 == -1 )
      return 0;
    std::wstring::erase(a1, v5, 1LL);
    v6 = a1;
    if ( a1[3] >= 8uLL )
      v6 = (_WORD *)*a1;
    v7 = std::_Traits_rfind_ch<std::char_traits<unsigned short>>(v6, a1[2], 0xFFFFFFFFFFFFFFFFuLL, 125);
    if ( v7 == -1 )
      return 0;
    std::wstring::erase(a1, v7, (unsigned int)(v8 - 124));
  }
  if ( a1[2] == 36LL )
    return (int)Microsoft::Diagnostics::Utils::String::ValidateGUIDString(a1) >= 0;
  return 0;
}

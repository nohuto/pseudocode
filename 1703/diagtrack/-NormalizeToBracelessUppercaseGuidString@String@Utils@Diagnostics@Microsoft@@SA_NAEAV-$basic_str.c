/*
 * XREFs of ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18005BAAC
 * Callers:
 *     ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@1234@@Z @ 0x180059F1C (-GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?HashWindowsAccount@CAsimovSharedPartAState@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@0_N@Z @ 0x18005B17C (-HashWindowsAccount@CAsimovSharedPartAState@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800D4FD8 (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@st.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVCScenarioInst@23@@Z @ 0x1800D5540 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVCScenarioIns.c)
 *     ?EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800F78BC (-EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMAT.c)
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z @ 0x180032004 (--$_Traits_find_ch@U-$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x1800468A8 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z @ 0x18005BB48 (--$_Traits_rfind_ch@U-$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z.c)
 *     ?ValidateGUIDString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18005BB80 (-ValidateGUIDString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18005BC9C (-ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 */

bool __fastcall Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString(__int64 *a1)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rax
  int v4; // r9d
  __int64 v5; // r8
  __int64 *v6; // rcx
  unsigned __int64 v7; // rax
  int v8; // r9d

  Microsoft::Diagnostics::Utils::String::ToUppercase();
  if ( a1[2] == 38 )
  {
    if ( (unsigned __int64)a1[3] < 8 )
      v2 = (__int64)a1;
    else
      v2 = *a1;
    v3 = std::_Traits_find_ch<std::char_traits<unsigned short>,unsigned __int64>(v2, 0x26uLL, 0LL, 123);
    if ( v3 == -1LL )
      return 0;
    std::wstring::erase(a1, v3, (unsigned int)(v4 - 122));
    v6 = (unsigned __int64)a1[3] < 8 ? a1 : (__int64 *)*a1;
    v7 = std::_Traits_rfind_ch<std::char_traits<unsigned short>,unsigned __int64>(v6, a1[2], v5, 125LL);
    if ( v7 == -1LL )
      return 0;
    std::wstring::erase(a1, v7, (unsigned int)(v8 - 124));
  }
  if ( a1[2] == 36 )
    return (int)Microsoft::Diagnostics::Utils::String::ValidateGUIDString(a1) >= 0;
  return 0;
}

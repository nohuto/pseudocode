/*
 * XREFs of ??0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4SettingsType@12@W4SettingsPriority@12@W4SettingsRegistrationType@12@_N4@Z @ 0x18001EDF0
 * Callers:
 *     ??$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@AEAPEBGAEAPEBGAEAW4SettingsType@23@AEAW4SettingsPriority@23@AEAW4SettingsRegistrationType@23@AEA_NAEA_N@std@@YA?AV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAPEBG0AEAW4SettingsType@Diagnostics@Microsoft@@AEAW4SettingsPriority@34@AEAW4SettingsRegistrationType@34@AEA_N4@Z @ 0x18004DCE8 (--$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@AEAPEBGAEAPEBGAEAW4SettingsType@23@AEAW.c)
 *     ??$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@AEAW4SettingsType@23@AEAW4SettingsPriority@23@AEAW4SettingsRegistrationType@23@AEA_NAEA_N@std@@YA?AV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0AEAW4SettingsType@Diagnostics@Microsoft@@AEAW4SettingsPriority@45@AEAW4SettingsRegistrationType@45@AEA_N4@Z @ 0x18009E9A8 (--$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@AEAV-$basic_string@GU-$char_traits@G@st.c)
 *     ?OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800AD770 (-OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CSettingsEndpoint::CSettingsEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        char a7,
        char a8)
{
  std::wstring::wstring(a1, a2);
  std::wstring::wstring(a1 + 32, a3);
  *(_DWORD *)(a1 + 64) = a4;
  *(_DWORD *)(a1 + 68) = a5;
  *(_DWORD *)(a1 + 72) = a6;
  *(_QWORD *)(a1 + 104) = 7LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_WORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 136) = 7LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_WORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 144) = 30;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_WORD *)(a1 + 160) = 0;
  *(_BYTE *)(a1 + 162) = a7;
  *(_BYTE *)(a1 + 163) = a8;
  return a1;
}

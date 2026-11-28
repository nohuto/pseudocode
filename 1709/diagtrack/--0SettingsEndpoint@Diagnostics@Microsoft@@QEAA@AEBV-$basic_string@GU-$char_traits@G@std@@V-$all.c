/*
 * XREFs of ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4SettingsType@12@W4SettingsPriority@12@W4SettingsRegistrationType@12@_N4@Z @ 0x18007B63C
 * Callers:
 *     ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAPEBGAEAPEBGAEAW4SettingsType@23@AEAW4SettingsPriority@23@AEAW4SettingsRegistrationType@23@AEA_NAEA_NX@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAPEBG0AEAW4SettingsType@Diagnostics@Microsoft@@AEAW4SettingsPriority@34@AEAW4SettingsRegistrationType@34@AEA_N4@Z @ 0x18007AF98 (--$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAPEBGAEAPEBGAEAW4SettingsType@23@AEAW4.c)
 *     ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@AEAW4SettingsType@23@AEAW4SettingsPriority@23@AEAW4SettingsRegistrationType@23@AEA_NAEA_NX@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0AEAW4SettingsType@Diagnostics@Microsoft@@AEAW4SettingsPriority@45@AEAW4SettingsRegistrationType@45@AEA_N4@Z @ 0x18007B104 (--$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV-$basic_string@GU-$char_traits@G@std.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x18007D1E4 (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@UD.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(
        __int64 a1,
        _DWORD a2,
        _DWORD a3,
        int a4,
        int a5,
        int a6,
        char a7,
        char a8,
        ...)
{
  std::wstring::wstring(a1);
  std::wstring::wstring(a1 + 32);
  *(_DWORD *)(a1 + 64) = a4;
  *(_DWORD *)(a1 + 68) = a5;
  *(_DWORD *)(a1 + 72) = a6;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 7LL;
  *(_WORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 7LL;
  *(_WORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 144) = 30;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 7LL;
  *(_WORD *)(a1 + 168) = 0;
  *(_WORD *)(a1 + 200) = 0;
  *(_BYTE *)(a1 + 202) = 0;
  *(_BYTE *)(a1 + 203) = a7;
  *(_BYTE *)(a1 + 204) = a8;
  return a1;
}

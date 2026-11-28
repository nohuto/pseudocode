/*
 * XREFs of ?GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180172774
 * Callers:
 *     _lambda_99de4dcabeaa69864be0d0952b4b173e_::operator() @ 0x1801719D8 (_lambda_99de4dcabeaa69864be0d0952b4b173e_--operator().c)
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180172C1C (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180172E20 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180037954 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18003A010 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18003A010.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel(_QWORD *a1)
{
  char **v1; // rax
  __int64 v2; // rax
  int Dword; // ebx
  const char *v4; // r9
  const GUID *v5; // r9
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  unsigned int v9; // [rsp+30h] [rbp-78h] BYREF
  __int64 v10; // [rsp+38h] [rbp-70h]
  _BYTE v11[32]; // [rsp+40h] [rbp-68h] BYREF
  char *Src[5]; // [rsp+60h] [rbp-48h] BYREF
  int v13; // [rsp+88h] [rbp-20h]
  int v14; // [rsp+8Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v10 = -2LL;
  try
  {
    v9 = 0;
    v1 = std::operator+<unsigned short>(Src, a1, L"\\");
    v2 = std::operator+<unsigned short>(
           (__int64)v11,
           (const void **)v1,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Privacy");
    if ( *(_QWORD *)(v2 + 24) >= 8uLL )
      v2 = *(_QWORD *)v2;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_USERS,
              (const WCHAR *)v2,
              (const WCHAR *)L"TailoredExperiencesWithDiagnosticDataEnabled",
              &v9);
    std::wstring::_Tidy_deallocate((__int64)v11);
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x621,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v4);
    return 2LL;
  }
  if ( Dword < 0 )
    return 2LL;
  LODWORD(v5) = v9;
  if ( v9 >= 3 )
    return 2LL;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20100uLL) )
    {
      Src[4] = (char *)&v9;
      v13 = 4;
      v14 = 0;
      TlgWrite(v6, &unk_1801EBA73, v7, v5, 3u, (EVENT_DATA_DESCRIPTOR *)Src);
      LODWORD(v5) = v9;
    }
  }
  return (unsigned int)v5;
}

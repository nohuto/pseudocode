/*
 * XREFs of ?WriteBakedInSettingsFile@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B1008
 * Callers:
 *     ?Enable@CSevilleManager@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x1800B0AB0 (-Enable@CSevilleManager@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@K@Z @ 0x180021600 (-WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180032244 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032244.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1800372F8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800372F8.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?WriteUTF8StringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180085748 (-WriteUTF8StringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@DU-$char_traits@D@.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::CSevilleManager::WriteBakedInSettingsFile(
        Microsoft::Diagnostics::CSevilleManager *this)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rax
  const WCHAR *v3; // rcx
  int v4; // eax
  _QWORD v5[4]; // [rsp+28h] [rbp-71h] BYREF
  LPWSTR v6[4]; // [rsp+48h] [rbp-51h] BYREF
  WCHAR WideCharStr[16]; // [rsp+68h] [rbp-31h] BYREF
  _QWORD v8[4]; // [rsp+88h] [rbp-11h] BYREF
  _QWORD v9[4]; // [rsp+A8h] [rbp+Fh] BYREF
  _QWORD v10[4]; // [rsp+C8h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  std::wstring::wstring((char *)v6, (char *)L"%DiagtrackStorageRoot%\\DownloadedSettings");
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(v6);
  v1 = std::operator+<unsigned short>(v10, v6, (char *)L"\\telemetry.");
  v2 = (_QWORD *)std::operator+<unsigned short>((__int64)v9, v1, (char *)L"P-WDATP");
  std::operator+<unsigned short>((__int64)v5, v2, (char *)L".json");
  std::wstring::_Tidy(v9, 1, 0LL);
  std::wstring::_Tidy(v10, 1, 0LL);
  std::wstring::wstring(
    (char *)WideCharStr,
    (char *)L"{\"refreshInterval\":\"42\",\"settings\":{\"SEVILLE::MS.CRITICALDATA:SAMPLERATE\":\"100\",\"SEVILLE::MS.MEAS"
             "URES:SAMPLERATE\":\"100\",\"SEVILLE::MS.TELEMETRY:SAMPLERATE\":\"100\"}}");
  Microsoft::Diagnostics::Utils::WideStringToMultiByteString(v8, WideCharStr, 0xFDE9u);
  std::wstring::_Tidy(WideCharStr, 1, 0LL);
  v3 = (const WCHAR *)v5;
  if ( v5[3] >= 8uLL )
    v3 = (const WCHAR *)v5[0];
  v4 = Microsoft::Diagnostics::Utils::WriteUTF8StringToFile(v3, (__int64)v8);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x121,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\sevillemanager.cpp",
      (const char *)(unsigned int)v4);
  std::string::_Tidy(v8, 1, 0LL);
  std::wstring::_Tidy(v5, 1, 0LL);
  std::wstring::_Tidy(v6, 1, 0LL);
}

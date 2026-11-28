/*
 * XREFs of ?WriteBakedInSettingsFile@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180163900
 * Callers:
 *     ?Enable@CSevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x180163390 (-Enable@CSevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18001BFDC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18001BFDC.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@K@Z @ 0x180028CC0 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180032B5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032B5C.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D2B74 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@DU-$cha.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::CSevilleTenant::WriteBakedInSettingsFile(
        Microsoft::Diagnostics::CSevilleTenant *this)
{
  _QWORD *v2; // rbx
  _WORD *v3; // rax
  _QWORD *v4; // rax
  const WCHAR *v5; // rcx
  int v6; // eax
  _QWORD v7[4]; // [rsp+30h] [rbp-71h] BYREF
  const void *Src[4]; // [rsp+50h] [rbp-51h] BYREF
  WCHAR WideCharStr[16]; // [rsp+70h] [rbp-31h] BYREF
  _QWORD v10[4]; // [rsp+90h] [rbp-11h] BYREF
  _QWORD v11[4]; // [rsp+B0h] [rbp+Fh] BYREF
  _QWORD v12[4]; // [rsp+D0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  std::wstring::wstring(Src, L"%DiagtrackStorageRoot%\\DownloadedSettings");
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)Src);
  v2 = std::operator+<unsigned short>(v12, (__int64)Src, L"\\telemetry.");
  v3 = (_WORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::CSevilleTenant *))(*(_QWORD *)this + 24LL))(this);
  v4 = std::operator+<unsigned short>(v11, v2, v3);
  std::operator+<unsigned short>(v7, v4, L".json");
  std::wstring::_Tidy_deallocate_only((__int64)v11);
  std::wstring::_Tidy_deallocate_only((__int64)v12);
  std::wstring::wstring(
    (const void **)WideCharStr,
    L"{\"refreshInterval\":\"42\",\"settings\":{\"SEVILLE::MS.CRITICALDATA:SAMPLERATE\":\"100\",\"SEVILLE::MS.MEASURES:SAM"
     "PLERATE\":\"100\",\"SEVILLE::MS.TELEMETRY:SAMPLERATE\":\"100\"}}");
  Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(v10, WideCharStr, 0xFDE9u);
  std::wstring::_Tidy_deallocate_only((__int64)WideCharStr);
  v5 = (const WCHAR *)v7;
  if ( v7[3] >= 8uLL )
    v5 = (const WCHAR *)v7[0];
  v6 = Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(v5, (__int64)v10);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\sevilletenant.cpp",
      (const char *)(unsigned int)v6);
  std::string::_Tidy_deallocate_only((__int64)v10);
  std::wstring::_Tidy_deallocate_only((__int64)v7);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
}

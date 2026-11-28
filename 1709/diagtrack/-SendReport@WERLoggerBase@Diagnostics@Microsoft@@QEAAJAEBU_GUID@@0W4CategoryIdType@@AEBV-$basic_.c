/*
 * XREFs of ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0W4CategoryIdType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N33AEAJ@Z @ 0x18009B04C
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E994C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@QEAAJJJ@Z @ 0x1800EB4F8 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@QEAAJJJ@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     IsWerReportCreatePresent @ 0x180006EB8 (IsWerReportCreatePresent.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180037954 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18003D47C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x180044B04 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180073E2C (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ??0WithFileIoPriority@Diagnostics@Microsoft@@QEAA@W4_IO_PRIORITY_HINT@@@Z @ 0x18009A390 (--0WithFileIoPriority@Diagnostics@Microsoft@@QEAA@W4_IO_PRIORITY_HINT@@@Z.c)
 *     ??1WithFileIoPriority@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009A440 (--1WithFileIoPriority@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAJ@Z @ 0x18009A884 (-CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x18009AA88 (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_NW4AsimovSyntheticType@@@Z @ 0x180128AF0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::SendReport(
        __int64 **a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int16 a4,
        _QWORD *a5,
        char a6,
        char a7,
        char a8,
        unsigned int *a9)
{
  unsigned int *v13; // rdi
  enum _IO_PRIORITY_HINT v14; // edx
  const char *v15; // r9
  __int64 result; // rax
  _WORD *v17; // rax
  const WCHAR *v18; // rax
  unsigned int v19; // ebx
  __int128 *p_Src; // rdx
  const GUID *v21; // r8
  const GUID *v22; // r9
  DWORD v23; // ebx
  int v24; // eax
  const GUID *v25; // r8
  const GUID *v26; // r9
  int cData; // [rsp+20h] [rbp-358h]
  int pData; // [rsp+28h] [rbp-350h]
  int v29; // [rsp+30h] [rbp-348h]
  char v30[8]; // [rsp+40h] [rbp-338h] BYREF
  HREPORT hReportHandle; // [rsp+48h] [rbp-330h] BYREF
  enum _WER_SUBMIT_RESULT pSubmitResult; // [rsp+50h] [rbp-328h] BYREF
  const wchar_t *v33; // [rsp+58h] [rbp-320h] BYREF
  __int64 v34; // [rsp+60h] [rbp-318h]
  __int64 v35; // [rsp+68h] [rbp-310h]
  int v36[2]; // [rsp+70h] [rbp-308h] BYREF
  __int64 v37; // [rsp+78h] [rbp-300h]
  char v38[8]; // [rsp+90h] [rbp-2E8h] BYREF
  _BYTE v39[317]; // [rsp+98h] [rbp-2E0h] BYREF
  char v40; // [rsp+1D5h] [rbp-1A3h]
  _BYTE v41[16]; // [rsp+290h] [rbp-E8h] BYREF
  __int128 Src; // [rsp+2A0h] [rbp-D8h] BYREF
  HREPORT *p_hReportHandle; // [rsp+2B0h] [rbp-C8h]
  unsigned __int64 v44; // [rsp+2B8h] [rbp-C0h]
  __int64 (__fastcall **v45)(); // [rsp+2C0h] [rbp-B8h] BYREF
  __int128 v46; // [rsp+2C8h] [rbp-B0h]
  HREPORT *v47; // [rsp+2D8h] [rbp-A0h]
  __int64 v48; // [rsp+2E0h] [rbp-98h]
  _DWORD v49[2]; // [rsp+2E8h] [rbp-90h] BYREF
  _QWORD *v50; // [rsp+2F0h] [rbp-88h]
  __int64 v51; // [rsp+2F8h] [rbp-80h]
  const wchar_t **v52; // [rsp+300h] [rbp-78h]
  int v53; // [rsp+308h] [rbp-70h]
  int v54; // [rsp+30Ch] [rbp-6Ch]
  unsigned int *v55; // [rsp+310h] [rbp-68h]
  int v56; // [rsp+318h] [rbp-60h]
  int v57; // [rsp+31Ch] [rbp-5Ch]
  char *v58; // [rsp+320h] [rbp-58h]
  int v59; // [rsp+328h] [rbp-50h]
  int v60; // [rsp+32Ch] [rbp-4Ch]
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+0h]

  v35 = -2LL;
  v13 = a9;
  try
  {
    if ( !IsWerReportCreatePresent() )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)0x80004001LL);
      return 2147500033LL;
    }
    Microsoft::Diagnostics::WithFileIoPriority::WithFileIoPriority(
      (Microsoft::Diagnostics::WithFileIoPriority *)v30,
      v14);
    hReportHandle = 0LL;
    v17 = std::_UIntegral_to_buff<unsigned short,unsigned int>((_WORD *)v49 + 1, a4);
    std::wstring::wstring((__int64)&Src, v17, (_BYTE *)v49 + 2);
    v18 = (const WCHAR *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v36, a2, 1u);
    v19 = Microsoft::Diagnostics::WERLoggerBase::CreateReport(
            (Microsoft::Diagnostics::WERLoggerBase *)&hReportHandle,
            (const WCHAR *)Microsoft::Diagnostics::WERLoggerBase::k_diagTrackGenericName,
            v18,
            (const WCHAR *)&Src,
            a3,
            &hReportHandle,
            v13);
    std::wstring::_Tidy_deallocate((__int64)v36);
    std::wstring::_Tidy_deallocate((__int64)&Src);
    if ( (v19 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x31,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)v19);
      if ( hReportHandle )
        WerReportCloseHandle(hReportHandle);
LABEL_29:
      Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v30);
      return v19;
    }
    std::wstring::wstring((char *)v36, L"*");
    *(_QWORD *)&Src = a1;
    *((_QWORD *)&Src + 1) = v13;
    p_hReportHandle = &hReportHandle;
    v45 = off_1801B3970;
    v46 = Src;
    v47 = &hReportHandle;
    v51 = (__int64)&v45;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern(a1, (_WORD **)v36, (__int64)&v45);
    std::wstring::_Tidy_deallocate((__int64)v36);
    v19 = *v13;
    if ( (*v13 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x42,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)v19);
      if ( hReportHandle )
        WerReportCloseHandle(hReportHandle);
      goto LABEL_29;
    }
    if ( a5[2] )
    {
      std::operator+<unsigned short>((char **)&Src, a5, L"\\DiagTrackOutput.cab");
      p_Src = &Src;
      if ( v44 >= 8 )
        p_Src = (__int128 *)Src;
      WerpSetAuxiliaryArchivePath(hReportHandle, p_Src);
      std::wstring::_Tidy_deallocate((__int64)&Src);
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E26CC, v21, v22, 2u, (EVENT_DATA_DESCRIPTOR *)&Src);
    v23 = a6 != 0 ? 313348 : 264196;
    if ( a7 )
      v23 |= 0x20000000u;
    WerpSetReportOption(hReportHandle, 1000LL, a8 != 0);
    *v13 = WerReportSubmit(hReportHandle, (WER_CONSENT)((a7 != 0) + 1), v23, &pSubmitResult);
    LOBYTE(v29) = 1;
    LOBYTE(pData) = 0;
    LOBYTE(cData) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v38,
      L"WerReportSubmit_0",
      0x800000000000LL,
      0LL,
      cData,
      pData,
      v29);
    v40 |= 0x10u;
    v33 = L"ScenarioId";
    v34 = 10LL;
    JsonBuilder::AddValue((unsigned int)v39, (unsigned int)v36, 0, (unsigned int)v41, (__int64)&v33, 251, 16, a2);
    v33 = L"ScenarioInstanceId";
    v34 = 18LL;
    JsonBuilder::AddValue(
      (unsigned int)v39,
      (unsigned int)v36,
      0,
      (unsigned int)v41,
      (__int64)&v33,
      251,
      16,
      (__int64)a3);
    LODWORD(v33) = pSubmitResult;
    *(_QWORD *)v36 = L"ReportResult";
    v37 = 12LL;
    JsonBuilder::AddValue(
      (unsigned int)v39,
      (unsigned int)&Src,
      0,
      (unsigned int)v41,
      (__int64)v36,
      246,
      4,
      (__int64)&v33);
    *(_QWORD *)v36 = L"HRESULT";
    v37 = 7LL;
    JsonBuilder::AddValue(
      (unsigned int)v39,
      (unsigned int)&Src,
      0,
      (unsigned int)v41,
      (__int64)v36,
      247,
      4,
      (__int64)v13);
    v24 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v38,
            1);
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        122LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v24);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
    {
      v48 = a2;
      v49[0] = 16;
      v49[1] = 0;
      v50 = a3;
      v51 = 16LL;
      LODWORD(v33) = pSubmitResult;
      v52 = &v33;
      v53 = 4;
      v54 = 0;
      v55 = v13;
      v56 = 4;
      v57 = 0;
      v58 = &a7;
      v59 = 1;
      v60 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E2665, v25, v26, 7u, (EVENT_DATA_DESCRIPTOR *)&v45);
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v38);
    v19 = *v13;
    if ( (*v13 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x87,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)v19);
      if ( hReportHandle )
        WerReportCloseHandle(hReportHandle);
      goto LABEL_29;
    }
    if ( pSubmitResult == WerReportFailed )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x88,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)0x80004005LL);
      if ( hReportHandle )
        WerReportCloseHandle(hReportHandle);
      Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v30);
      result = 2147500037LL;
    }
    else
    {
      if ( hReportHandle )
        WerReportCloseHandle(hReportHandle);
      Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v30);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
                           v15);
  }
  return result;
}

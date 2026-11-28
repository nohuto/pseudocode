/*
 * XREFs of ?SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800A9C24
 * Callers:
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DC61C (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 * Callees:
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800154CC (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_1800154CC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1800372F8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800372F8.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x18003E584 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     IsWerReportCreatePresent @ 0x180051D1C (IsWerReportCreatePresent.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ??0WithFileIoPriority@Diagnostics@Microsoft@@QEAA@W4_IO_PRIORITY_HINT@@@Z @ 0x1800A8B8C (--0WithFileIoPriority@Diagnostics@Microsoft@@QEAA@W4_IO_PRIORITY_HINT@@@Z.c)
 *     ??1WithFileIoPriority@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A8C74 (--1WithFileIoPriority@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBU_GUID@@@Z @ 0x1800A91A0 (-CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?DoForEachFileRecursivelyInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x1800A93EC (-DoForEachFileRecursivelyInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     ?LoadWer@COptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A97B0 (-LoadWer@COptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::CWERLoggerBase::SendReport(
        char *a1,
        __int64 a2,
        UUID *a3,
        __int64 a4,
        _QWORD *a5)
{
  enum _IO_PRIORITY_HINT v8; // edx
  const char *v9; // r9
  __int64 result; // rax
  const WCHAR *v11; // rdi
  __int64 *v12; // rax
  Microsoft::Diagnostics::CWERLoggerBase *v13; // rcx
  const GUID *v14; // r8
  const GUID *v15; // r9
  __int128 *v16; // rdx
  bool IsTestHookEnabled; // bl
  HRESULT v18; // ebx
  const GUID *v19; // r8
  const GUID *v20; // r9
  _BYTE v21[8]; // [rsp+30h] [rbp-128h] BYREF
  HREPORT hReportHandle; // [rsp+38h] [rbp-120h] BYREF
  HRESULT v23; // [rsp+40h] [rbp-118h] BYREF
  enum _WER_SUBMIT_RESULT pSubmitResult; // [rsp+44h] [rbp-114h] BYREF
  __int64 v25; // [rsp+48h] [rbp-110h]
  __int128 v26; // [rsp+50h] [rbp-108h] BYREF
  unsigned __int64 v27; // [rsp+68h] [rbp-F0h]
  __int64 v28[4]; // [rsp+70h] [rbp-E8h] BYREF
  _QWORD v29[4]; // [rsp+90h] [rbp-C8h] BYREF
  unsigned __int16 pData[16]; // [rsp+B0h] [rbp-A8h] BYREF
  void **v31; // [rsp+D0h] [rbp-88h] BYREF
  __int128 v32; // [rsp+D8h] [rbp-80h]
  __int64 v33; // [rsp+F0h] [rbp-68h]
  int v34; // [rsp+F8h] [rbp-60h]
  int v35; // [rsp+FCh] [rbp-5Ch]
  __int128 *v36; // [rsp+100h] [rbp-58h]
  __int64 v37; // [rsp+108h] [rbp-50h]
  HRESULT *v38; // [rsp+110h] [rbp-48h]
  int v39; // [rsp+118h] [rbp-40h]
  int v40; // [rsp+11Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v25 = -2LL;
  try
  {
    if ( IsWerReportCreatePresent() )
    {
      Microsoft::Diagnostics::WithFileIoPriority::WithFileIoPriority(
        (Microsoft::Diagnostics::WithFileIoPriority *)v21,
        v8);
      v11 = (const WCHAR *)std::to_wstring((__int64)v29);
      v12 = Microsoft::Diagnostics::Utils::StringFromGUID(v28, a2, 1);
      Microsoft::Diagnostics::CWERLoggerBase::CreateReport(
        v13,
        (unsigned __int16 *)&hReportHandle,
        (const WCHAR *)Microsoft::Diagnostics::CWERLoggerBase::k_diagTrackGenericName,
        (const WCHAR *)v12,
        v11,
        a3);
      std::wstring::_Tidy(v28, 1, 0LL);
      std::wstring::_Tidy(v29, 1, 0LL);
      std::wstring::wstring((char *)pData, (char *)L"*");
      *(_QWORD *)&v26 = a1;
      *((_QWORD *)&v26 + 1) = &hReportHandle;
      v31 = &std::_Func_impl<_lambda_2867fce4991414563272ca526bb8d7dd_,std::allocator<int>,bool,CAutoFindFile const &>::`vftable';
      v32 = v26;
      v37 = (__int64)&v31;
      Microsoft::Diagnostics::Utils::DoForEachFileRecursivelyInPattern(a1, (__int64)pData, (__int64)&v31);
      std::wstring::_Tidy(pData, 1, 0LL);
      if ( a5[2] )
      {
        std::operator+<unsigned short>(&v26, a5, (char *)L"\\DiagTrackOutput.cab");
        Microsoft::Diagnostics::COptionalApiHelper::LoadWer((Microsoft::Diagnostics::COptionalApiHelper *)&unk_1801CEE40);
        if ( qword_1801CEF18 )
        {
          v16 = &v26;
          if ( v27 >= 8 )
            v16 = (__int128 *)v26;
          qword_1801CEF18(hReportHandle, v16);
        }
        std::wstring::_Tidy(&v26, 1, 0LL);
      }
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x10000000) != 0
        && (qword_1801CD868 & 0x10000000) == qword_1801CD868 )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016CEB2, v14, v15, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::wstring((char *)pData, (char *)L"UseAlphaWatson");
      IsTestHookEnabled = Microsoft::Diagnostics::Utils::IsTestHookEnabled(pData);
      std::wstring::_Tidy(pData, 1, 0LL);
      if ( IsTestHookEnabled )
        SetEnvironmentVariableW(L"TP_SERVER_BASE_NAME", L"alpha.telemetry.microsoft.com");
      v18 = WerReportSubmit(hReportHandle, WerConsentNotAsked, 0x40904u, &pSubmitResult);
      v23 = v18;
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x10000) != 0
        && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
      {
        v33 = a2;
        v34 = 16;
        v35 = 0;
        LODWORD(v26) = pSubmitResult;
        v36 = &v26;
        v37 = 4LL;
        v38 = &v23;
        v39 = 4;
        v40 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016CE6F, v19, v20, 5u, (EVENT_DATA_DESCRIPTOR *)&v31);
        v18 = v23;
      }
      if ( v18 >= 0 )
      {
        if ( pSubmitResult == WerReportFailed )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x66,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
            (const char *)0x80004005LL);
          if ( hReportHandle )
            WerReportCloseHandle(hReportHandle);
          Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v21);
          result = 2147500037LL;
        }
        else
        {
          if ( hReportHandle )
            WerReportCloseHandle(hReportHandle);
          Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v21);
          result = 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x65,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
          (const char *)(unsigned int)v18);
        if ( hReportHandle )
          WerReportCloseHandle(hReportHandle);
        Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority((Microsoft::Diagnostics::WithFileIoPriority *)v21);
        result = (unsigned int)v18;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)0x80004001LL);
      result = 2147500033LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
                           v9);
  }
  return result;
}

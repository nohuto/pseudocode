/*
 * XREFs of ?Parse@CState@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModel@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800D9E50
 * Callers:
 *     ?Parse@CScenarioStateModel@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x1800C09B4 (-Parse@CScenarioStateModel@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x1800C068C (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ??$make_shared@VCTransition@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@0@XZ @ 0x1800C2C0C (--$make_shared@VCTransition@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCTransition@Diagn.c)
 *     ?push_back@?$vector@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@2@@Z @ 0x1800C60AC (-push_back@-$vector@V-$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?Parse@CTransition@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModel@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800D9144 (-Parse@CTransition@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVC.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CState::Parse(
        Microsoft::Diagnostics::CState *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        __int64 **a3,
        struct Microsoft::Diagnostics::CScenarioStateModel *a4,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a5)
{
  unsigned int i; // eax
  _QWORD *v10; // rcx
  bool v11; // bl
  int v12; // eax
  unsigned int v13; // ebx
  _DWORD *CurrentFilePosition; // rax
  Microsoft::Diagnostics::CTransition *v16; // [rsp+30h] [rbp-51h] BYREF
  std::_Ref_count_base *v17; // [rsp+38h] [rbp-49h]
  __int64 v18; // [rsp+40h] [rbp-41h]
  _QWORD v19[4]; // [rsp+48h] [rbp-39h] BYREF
  _QWORD v20[4]; // [rsp+68h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  v18 = -2LL;
  for ( i = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        ;
        i = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2) )
  {
    v13 = i;
    if ( i )
      break;
    v19[3] = 7LL;
    v19[2] = 0LL;
    LOWORD(v19[0]) = 0;
    Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v19);
    std::wstring::wstring((char *)v20, (char *)L"transition");
    v10 = v20;
    if ( v20[3] >= 8uLL )
      v10 = (_QWORD *)v20[0];
    v11 = (unsigned int)_o__wcsicmp(v10) == 0;
    std::wstring::_Tidy(v20, 1, 0LL);
    if ( !v11 )
    {
      if ( a5 )
      {
        CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v16);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a5, 1600LL, *(_QWORD *)CurrentFilePosition, 4000LL);
      }
      v13 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x70,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
              (const char *)0x64A);
LABEL_16:
      std::wstring::_Tidy(v19, 1, 0LL);
      return v13;
    }
    std::make_shared<Microsoft::Diagnostics::CTransition,>(&v16);
    v12 = Microsoft::Diagnostics::CTransition::Parse(v16, a2, a3, a4, a5);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x65,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
        (const char *)(unsigned int)v12);
      if ( v17 )
        std::_Ref_count_base::_Decref(v17);
      goto LABEL_16;
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CTransition>>::push_back((_QWORD *)this + 1, (__int64 *)&v16);
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
    std::wstring::_Tidy(v19, 1, 0LL);
  }
  if ( (int)(i + 0x80000000) >= 0 && i != -2147024270 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x75,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
      (const char *)i);
    return v13;
  }
  return 0LL;
}

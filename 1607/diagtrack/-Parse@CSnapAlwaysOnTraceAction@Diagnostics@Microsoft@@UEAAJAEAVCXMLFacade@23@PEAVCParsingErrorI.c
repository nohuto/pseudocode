/*
 * XREFs of ?Parse@CSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18012ACD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800471CC (--$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?StringToBool@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D7C34 (-StringToBool@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?FindFirstTraceHashByScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KAEBU_GUID@@@Z @ 0x1800F05A0 (-FindFirstTraceHashByScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KAEBU_GUID@@@Z.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x18010F8B8 (-GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$ch.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::CSnapAlwaysOnTraceAction::Parse(
        Microsoft::Diagnostics::CSnapAlwaysOnTraceAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  bool v5; // bl
  bool v6; // bl
  bool v7; // bl
  bool v8; // bl
  int v9; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  unsigned __int64 FirstTraceHashByScenarioId; // rax
  int v14[2]; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v15; // [rsp+28h] [rbp-F0h]
  _QWORD v16[4]; // [rsp+30h] [rbp-E8h] BYREF
  _QWORD v17[4]; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v18[4]; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v19[4]; // [rsp+90h] [rbp-88h] BYREF
  __int64 v20[4]; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v21[4]; // [rsp+D0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v15 = -2LL;
  try
  {
    v21[3] = 7LL;
    v21[2] = 0LL;
    LOWORD(v21[0]) = 0;
    std::wstring::wstring((char *)v17, (char *)L"isautologger");
    std::wstring::wstring((char *)v16, (char *)&pwsz);
    v5 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         (__int64)v16,
                         (__int64)v17,
                         v21) != 1;
    std::wstring::_Tidy(v16, 1, 0LL);
    std::wstring::_Tidy(v17, 1, 0LL);
    if ( v5 )
      *((_BYTE *)this + 80) = Microsoft::Diagnostics::Utils::StringToBool(v21);
    v20[3] = 7LL;
    v20[2] = 0LL;
    LOWORD(v20[0]) = 0;
    std::wstring::wstring((char *)v16, (char *)L"requireexclusive");
    std::wstring::wstring((char *)v17, (char *)&pwsz);
    v6 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         (__int64)v17,
                         (__int64)v16,
                         v20) != 1;
    std::wstring::_Tidy(v17, 1, 0LL);
    std::wstring::_Tidy(v16, 1, 0LL);
    if ( v6 )
      *((_BYTE *)this + 81) = Microsoft::Diagnostics::Utils::StringToBool(v20);
    v19[3] = 7LL;
    v19[2] = 0LL;
    LOWORD(v19[0]) = 0;
    std::wstring::wstring((char *)v16, (char *)L"minimumviabletracedurationfiletime");
    std::wstring::wstring((char *)v17, (char *)&pwsz);
    v7 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         (__int64)v17,
                         (__int64)v16,
                         v19) != 1;
    std::wstring::_Tidy(v17, 1, 0LL);
    std::wstring::_Tidy(v16, 1, 0LL);
    if ( v7 )
      *((_QWORD *)this + 11) = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(v19);
    v18[3] = 7LL;
    v18[2] = 0LL;
    LOWORD(v18[0]) = 0;
    std::wstring::wstring((char *)v16, (char *)L"requirengenpdbs");
    std::wstring::wstring((char *)v17, (char *)&pwsz);
    v8 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         (__int64)v17,
                         (__int64)v16,
                         v18) != 1;
    std::wstring::_Tidy(v17, 1, 0LL);
    std::wstring::_Tidy(v16, 1, 0LL);
    if ( v8 )
      *((_BYTE *)this + 82) = Microsoft::Diagnostics::Utils::StringToBool(v18);
    v9 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
    v10 = v9;
    if ( v9 >= 0 )
    {
      *(_QWORD *)v14 = *((_QWORD *)xmmword_1801CEFF0 + 2);
      FirstTraceHashByScenarioId = Microsoft::Diagnostics::CTraceSlotSafeWrapper::FindFirstTraceHashByScenarioId(
                                     (Microsoft::Diagnostics::CTraceSlotSafeWrapper *)v14,
                                     (const struct _GUID *)this + 1);
      if ( FirstTraceHashByScenarioId )
      {
        *((_QWORD *)this + 9) = FirstTraceHashByScenarioId;
        std::wstring::_Tidy(v18, 1, 0LL);
        std::wstring::_Tidy(v19, 1, 0LL);
        std::wstring::_Tidy(v20, 1, 0LL);
        std::wstring::_Tidy(v21, 1, 0LL);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy(v18, 1, 0LL);
        std::wstring::_Tidy(v19, 1, 0LL);
        std::wstring::_Tidy(v20, 1, 0LL);
        std::wstring::_Tidy(v21, 1, 0LL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
        (const char *)(unsigned int)v9);
      std::wstring::_Tidy(v18, 1, 0LL);
      std::wstring::_Tidy(v19, 1, 0LL);
      std::wstring::_Tidy(v20, 1, 0LL);
      std::wstring::_Tidy(v21, 1, 0LL);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
                           v11);
  }
  return result;
}

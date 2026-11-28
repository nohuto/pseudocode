/*
 * XREFs of ?Parse@CSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180185860
 * Callers:
 *     <none>
 * Callees:
 *     ??$ToUIntT@G@String@Utils@Diagnostics@Microsoft@@SAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001953C (--$ToUIntT@G@String@Utils@Diagnostics@Microsoft@@SAGAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DA21C (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016E474 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x18016E74C (-GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$ch.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::CSnapAlwaysOnTraceActionDef::Parse(
        Microsoft::Diagnostics::CSnapAlwaysOnTraceActionDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a4)
{
  bool v7; // bl
  bool v8; // bl
  bool v9; // bl
  bool v10; // bl
  int v11; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  __int64 v15; // rax
  _QWORD *v16; // rcx
  const void *v17[4]; // [rsp+30h] [rbp-F8h] BYREF
  const void *Src[4]; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v19[4]; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v20[4]; // [rsp+90h] [rbp-98h] BYREF
  __int64 v21[4]; // [rsp+B0h] [rbp-78h] BYREF
  __int64 v22[4]; // [rsp+D0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  try
  {
    v22[2] = 0LL;
    v22[3] = 7LL;
    LOWORD(v22[0]) = 0;
    std::wstring::wstring(Src, L"isautologger");
    std::wstring::wstring(v17, &pwsz);
    v7 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         (__int64)v17,
                         (__int64)Src,
                         v22) != 1;
    std::wstring::_Tidy_deallocate_only((__int64)v17);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( v7 )
      *((_BYTE *)this + 80) = Microsoft::Diagnostics::Utils::String::ToBool(v22);
    v21[2] = 0LL;
    v21[3] = 7LL;
    LOWORD(v21[0]) = 0;
    std::wstring::wstring(v17, L"requireexclusive");
    std::wstring::wstring(Src, &pwsz);
    v8 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         (__int64)Src,
                         (__int64)v17,
                         v21) != 1;
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    std::wstring::_Tidy_deallocate_only((__int64)v17);
    if ( v8 )
      *((_BYTE *)this + 81) = Microsoft::Diagnostics::Utils::String::ToBool(v21);
    v20[2] = 0LL;
    v20[3] = 7LL;
    LOWORD(v20[0]) = 0;
    std::wstring::wstring(v17, L"minimumviabletracedurationfiletime");
    std::wstring::wstring(Src, &pwsz);
    v9 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         (__int64)Src,
                         (__int64)v17,
                         v20) != 1;
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    std::wstring::_Tidy_deallocate_only((__int64)v17);
    if ( v9 )
      *((_QWORD *)this + 11) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned short>(v20);
    v19[2] = 0LL;
    v19[3] = 7LL;
    LOWORD(v19[0]) = 0;
    std::wstring::wstring(v17, L"requirengenpdbs");
    std::wstring::wstring(Src, &pwsz);
    v10 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                          a2,
                          (__int64)Src,
                          (__int64)v17,
                          v19) != 1;
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    std::wstring::_Tidy_deallocate_only((__int64)v17);
    if ( v10 )
      *((_BYTE *)this + 82) = Microsoft::Diagnostics::Utils::String::ToBool(v19);
    v11 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v15 = *((_QWORD *)a3 + 13);
      if ( *((_QWORD *)a3 + 12) == v15 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate_only((__int64)v19);
        std::wstring::_Tidy_deallocate_only((__int64)v20);
        std::wstring::_Tidy_deallocate_only((__int64)v21);
        std::wstring::_Tidy_deallocate_only((__int64)v22);
        result = 2147944010LL;
      }
      else
      {
        v16 = (_QWORD *)*((_QWORD *)a3 + 12);
        if ( !((v15 - (__int64)v16) >> 5) )
          std::_Xout_of_range("invalid vector<T> subscript");
        *((_QWORD *)this + 9) = *v16;
        std::wstring::_Tidy_deallocate_only((__int64)v19);
        std::wstring::_Tidy_deallocate_only((__int64)v20);
        std::wstring::_Tidy_deallocate_only((__int64)v21);
        std::wstring::_Tidy_deallocate_only((__int64)v22);
        result = 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xB2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
        (const char *)(unsigned int)v11);
      std::wstring::_Tidy_deallocate_only((__int64)v19);
      std::wstring::_Tidy_deallocate_only((__int64)v20);
      std::wstring::_Tidy_deallocate_only((__int64)v21);
      std::wstring::_Tidy_deallocate_only((__int64)v22);
      result = v12;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
                           v13);
  }
  return result;
}

/*
 * XREFs of ?Parse@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180195400
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060684 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801767FC (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x180176AD0 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$cha.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::Parse(
        Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4)
{
  bool v7; // bl
  bool v8; // bl
  bool v9; // bl
  __int64 *v10; // rcx
  bool v11; // bl
  int v12; // eax
  unsigned int v13; // ebx
  const char *v14; // r9
  __int64 result; // rax
  __int64 v16; // rax
  _QWORD *v17; // rcx
  char v18[32]; // [rsp+30h] [rbp-E8h] BYREF
  char v19[32]; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v20[2]; // [rsp+70h] [rbp-A8h] BYREF
  __m128i v21; // [rsp+80h] [rbp-98h]
  __int64 v22[2]; // [rsp+90h] [rbp-88h] BYREF
  __m128i v23; // [rsp+A0h] [rbp-78h]
  __int64 v24[2]; // [rsp+B0h] [rbp-68h] BYREF
  __m128i v25; // [rsp+C0h] [rbp-58h]
  __int64 v26[2]; // [rsp+D0h] [rbp-48h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  try
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v26[0]) = 0;
    std::wstring::wstring(v19, L"isautologger");
    std::wstring::wstring(v18, &word_1801BC754);
    v7 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         (__int64)v18,
                         (__int64)v19,
                         v26) != 1;
    std::wstring::_Tidy_deallocate((__int64)v18);
    std::wstring::_Tidy_deallocate((__int64)v19);
    if ( v7 )
      *((_BYTE *)this + 80) = Microsoft::Diagnostics::Utils::String::ToBool(v26);
    v25 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v24[0]) = 0;
    std::wstring::wstring(v18, L"requireexclusive");
    std::wstring::wstring(v19, &word_1801BC754);
    v8 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         (__int64)v19,
                         (__int64)v18,
                         v24) != 1;
    std::wstring::_Tidy_deallocate((__int64)v19);
    std::wstring::_Tidy_deallocate((__int64)v18);
    if ( v8 )
      *((_BYTE *)this + 81) = Microsoft::Diagnostics::Utils::String::ToBool(v24);
    v21 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v20[0]) = 0;
    std::wstring::wstring(v18, L"minimumviabletracedurationfiletime");
    std::wstring::wstring(v19, &word_1801BC754);
    v9 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         (__int64)v19,
                         (__int64)v18,
                         v20) != 1;
    std::wstring::_Tidy_deallocate((__int64)v19);
    std::wstring::_Tidy_deallocate((__int64)v18);
    if ( v9 )
    {
      v10 = v20;
      if ( v21.m128i_i64[1] >= 8uLL )
        v10 = (__int64 *)v20[0];
      *((_QWORD *)this + 11) = _o__wcstoui64(v10, 0LL, 0LL);
    }
    v23 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v22[0]) = 0;
    std::wstring::wstring(v18, L"requirengenpdbs");
    std::wstring::wstring(v19, &word_1801BC754);
    v11 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                          a2,
                          (__int64)v19,
                          (__int64)v18,
                          v22) != 1;
    std::wstring::_Tidy_deallocate((__int64)v19);
    std::wstring::_Tidy_deallocate((__int64)v18);
    if ( v11 )
      *((_BYTE *)this + 82) = Microsoft::Diagnostics::Utils::String::ToBool(v22);
    v12 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v13 = v12;
    if ( v12 >= 0 )
    {
      v16 = *((_QWORD *)a3 + 29);
      if ( *((_QWORD *)a3 + 28) == v16 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v22);
        std::wstring::_Tidy_deallocate((__int64)v20);
        std::wstring::_Tidy_deallocate((__int64)v24);
        std::wstring::_Tidy_deallocate((__int64)v26);
        result = 2147944010LL;
      }
      else
      {
        v17 = (_QWORD *)*((_QWORD *)a3 + 28);
        if ( !((v16 - (__int64)v17) >> 5) )
          std::_Xout_of_range("invalid vector<T> subscript");
        *((_QWORD *)this + 9) = *v17;
        std::wstring::_Tidy_deallocate((__int64)v22);
        std::wstring::_Tidy_deallocate((__int64)v20);
        std::wstring::_Tidy_deallocate((__int64)v24);
        std::wstring::_Tidy_deallocate((__int64)v26);
        result = 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xC4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
        (const char *)(unsigned int)v12);
      std::wstring::_Tidy_deallocate((__int64)v22);
      std::wstring::_Tidy_deallocate((__int64)v20);
      std::wstring::_Tidy_deallocate((__int64)v24);
      std::wstring::_Tidy_deallocate((__int64)v26);
      result = v13;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
                           v14);
  }
  return result;
}

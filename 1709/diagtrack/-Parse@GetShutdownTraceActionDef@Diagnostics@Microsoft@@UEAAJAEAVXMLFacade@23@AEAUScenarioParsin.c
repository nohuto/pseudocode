/*
 * XREFs of ?Parse@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180198390
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@AEBU_GUID@@AEBUWprDecodedTraceProfile@23@_KW4TracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800A2AEC (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@AEBU_GUID@@AEBUWprDecodedT.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800BBEAC (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x1800EDB30 (-DecodeBase64ToString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?Get@TraceProfileCache@Diagnostics@Microsoft@@QEAA?AUWprDecodedTraceProfile@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18010A098 (-Get@TraceProfileCache@Diagnostics@Microsoft@@QEAA-AUWprDecodedTraceProfile@23@AEBV-$basic_strin.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180176278 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801767FC (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176F14 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801770F8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180177F28 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::GetShutdownTraceActionDef::Parse(
        Microsoft::Diagnostics::GetShutdownTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4)
{
  unsigned int Element; // eax
  __int64 v8; // r8
  const char *v9; // r9
  unsigned int v10; // ebx
  int CurrentElementName; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  const wchar_t *v15; // rdx
  const wchar_t *v16; // rcx
  bool v17; // bl
  int InnerText; // eax
  unsigned int v19; // ebx
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // r14d
  __int64 *CurrentFilePosition; // rax
  __int64 *v24; // rax
  int v25; // eax
  unsigned int v26; // ebx
  char v27; // [rsp+20h] [rbp-C8h]
  int v28; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+48h] [rbp-A0h]
  char v30[16]; // [rsp+50h] [rbp-98h] BYREF
  std::_Ref_count_base *v31; // [rsp+60h] [rbp-88h]
  unsigned __int64 v32; // [rsp+68h] [rbp-80h]
  __int64 v33[2]; // [rsp+70h] [rbp-78h] BYREF
  __m128i si128; // [rsp+80h] [rbp-68h]
  char v35[16]; // [rsp+90h] [rbp-58h] BYREF
  __m128i v36; // [rsp+A0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v29 = -2LL;
  try
  {
    v22 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v33[0]) = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      v10 = Element;
      if ( Element )
        break;
      v31 = 0LL;
      v32 = 7LL;
      *(_WORD *)v30 = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v30);
      v12 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x81,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v30);
        std::wstring::_Tidy_deallocate((__int64)v33);
        return v12;
      }
      std::wstring::wstring(v35, L"traceprofile");
      v15 = (const wchar_t *)v30;
      if ( v32 >= 8 )
        v15 = *(const wchar_t **)v30;
      v16 = (const wchar_t *)v35;
      if ( v36.m128i_i64[1] >= 8uLL )
        v16 = *(const wchar_t **)v35;
      v17 = _o__wcsicmp(v16, v15) == 0;
      std::wstring::_Tidy_deallocate((__int64)v35);
      if ( !v17 )
      {
        if ( a4 )
        {
          CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v28);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(
            (__int64 *)a4,
            700,
            *CurrentFilePosition,
            0xFA0u,
            (char)L"snaptraceaction");
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x92,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v30);
        std::wstring::_Tidy_deallocate((__int64)v33);
        return 2147944010LL;
      }
      InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v33);
      v19 = InnerText;
      if ( InnerText < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x85,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
          (const char *)(unsigned int)InnerText);
        std::wstring::_Tidy_deallocate((__int64)v30);
        std::wstring::_Tidy_deallocate((__int64)v33);
        return v19;
      }
      v20 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v21 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x86,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
          (const char *)(unsigned int)v20);
        std::wstring::_Tidy_deallocate((__int64)v30);
        std::wstring::_Tidy_deallocate((__int64)v33);
        return v21;
      }
      ++v22;
      std::wstring::_Tidy_deallocate((__int64)v30);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v22 == 1 )
      {
        v36 = _mm_load_si128((const __m128i *)&_xmm);
        v35[0] = 0;
        v25 = Microsoft::Diagnostics::Utils::String::DecodeBase64ToString((__int64)v33, (__int64)v35, v8, v9);
        v26 = v25;
        if ( v25 >= 0 )
        {
          Microsoft::Diagnostics::TraceProfileCache::Get(
            (__int64)*(&xmmword_18026EAD8 + 1) + 40,
            (__int64)v30,
            (__int64)v35);
          *((_QWORD *)this + 9) = *(_QWORD *)v30;
          v28 = 0x10000;
          Microsoft::Diagnostics::TraceManager::AddTrace(
            (__int64)*(&xmmword_18026EAD8 + 1),
            0,
            (__int64)this + 16,
            (__int64)v30,
            0LL,
            0,
            (__int64)&v28);
          if ( v31 )
            std::_Ref_count_base::_Decref(v31);
          std::string::_Tidy_deallocate((__int64)v35);
          std::wstring::_Tidy_deallocate((__int64)v33);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xA4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
            (const char *)(unsigned int)v25);
          std::string::_Tidy_deallocate((__int64)v35);
          std::wstring::_Tidy_deallocate((__int64)v33);
          result = v26;
        }
      }
      else
      {
        if ( a4 )
        {
          v24 = (__int64 *)Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v28);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError((__int64 *)a4, 700, *v24, 0x102Cu, v27);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v33);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x96,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy_deallocate((__int64)v33);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
                           v13);
  }
  return result;
}

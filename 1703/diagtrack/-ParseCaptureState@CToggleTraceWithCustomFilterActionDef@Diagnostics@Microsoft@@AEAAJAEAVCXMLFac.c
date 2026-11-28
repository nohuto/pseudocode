/*
 * XREFs of ?ParseCaptureState@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18018C5C0
 * Callers:
 *     ?Parse@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18018B330 (-Parse@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUS.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x18011F0B4 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016DEE8 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016E474 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016ED70 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 *     ?ParseFilter@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18018CAD4 (-ParseFilter@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CToggleTraceWithCustomFilterActionDef::ParseCaptureState(
        Microsoft::Diagnostics::CToggleTraceWithCustomFilterActionDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int Element; // ebx
  const char *v7; // r9
  int CurrentElementName; // eax
  unsigned int v9; // ebx
  __int64 result; // rax
  _QWORD *v11; // rdx
  const void **v12; // rcx
  bool v13; // bl
  int InnerText; // eax
  unsigned int v15; // ebx
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // r12d
  _QWORD *v19; // rdx
  const void **v20; // rcx
  bool v21; // bl
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // r15d
  _QWORD *v27; // rdx
  const void **v28; // rcx
  bool v29; // bl
  int v30; // eax
  unsigned int v31; // ebx
  int v32; // r14d
  __int64 *CurrentFilePosition; // rax
  __int64 *v34; // rax
  __int64 *v35; // rax
  __int64 *v36; // rax
  char v37; // [rsp+20h] [rbp-A8h]
  int v38; // [rsp+30h] [rbp-98h] BYREF
  __int64 v39; // [rsp+38h] [rbp-90h]
  _QWORD v40[3]; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v41; // [rsp+58h] [rbp-70h]
  const void *Src[3]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v43; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v39 = -2LL;
  try
  {
    v18 = 0;
    v26 = 0;
    v32 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v40[2] = 0LL;
      v41 = 7LL;
      LOWORD(v40[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (char *)v40);
      v9 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1C1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate_only((__int64)v40);
        return v9;
      }
      std::wstring::wstring(Src, L"loggername");
      v11 = v40;
      if ( v41 >= 8 )
        v11 = (_QWORD *)v40[0];
      v12 = Src;
      if ( v43 >= 8 )
        v12 = (const void **)Src[0];
      v13 = (unsigned int)_o__wcsicmp(v12, v11) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( v13 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 15);
        v15 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1C6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate_only((__int64)v40);
          return v15;
        }
        v16 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1C8,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)v16);
          std::wstring::_Tidy_deallocate_only((__int64)v40);
          return v17;
        }
        ++v18;
      }
      else
      {
        std::wstring::wstring(Src, L"provider");
        v19 = v40;
        if ( v41 >= 8 )
          v19 = (_QWORD *)v40[0];
        v20 = Src;
        if ( v43 >= 8 )
          v20 = (const void **)Src[0];
        v21 = (unsigned int)_o__wcsicmp(v20, v19) == 0;
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        if ( v21 )
        {
          v22 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 19);
          v23 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x1CE,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v22);
            std::wstring::_Tidy_deallocate_only((__int64)v40);
            return v23;
          }
          v24 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v25 = v24;
          if ( v24 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x1D0,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v24);
            std::wstring::_Tidy_deallocate_only((__int64)v40);
            return v25;
          }
          ++v26;
        }
        else
        {
          std::wstring::wstring(Src, L"filters");
          v27 = v40;
          if ( v41 >= 8 )
            v27 = (_QWORD *)v40[0];
          v28 = Src;
          if ( v43 >= 8 )
            v28 = (const void **)Src[0];
          v29 = (unsigned int)_o__wcsicmp(v28, v27) == 0;
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          if ( !v29 )
          {
            if ( a3 )
            {
              CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v38);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(
                (__int64 *)a3,
                700,
                *CurrentFilePosition,
                0xFA0u,
                (char)L"toggletracewithcustomfilteraction");
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1E4,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate_only((__int64)v40);
            return 2147944010LL;
          }
          v30 = Microsoft::Diagnostics::CToggleTraceWithCustomFilterActionDef::ParseFilter(this, a2, a3);
          v31 = v30;
          if ( v30 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x1D6,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v30);
            std::wstring::_Tidy_deallocate_only((__int64)v40);
            return v31;
          }
          ++v32;
        }
      }
      std::wstring::_Tidy_deallocate_only((__int64)v40);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v18 == 1 )
      {
        if ( v26 == 1 )
        {
          if ( v32 == 1 )
          {
            result = 0LL;
          }
          else
          {
            if ( a3 )
            {
              v36 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v38);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a3, 700, *v36, 0xFFBu, v37);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x203,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
              (const char *)0x8007064ALL);
            result = 2147944010LL;
          }
        }
        else
        {
          if ( a3 )
          {
            v35 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v38);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a3, 700, *v35, 0xFFBu, v37);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1FA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
            (const char *)0x8007064ALL);
          result = 2147944010LL;
        }
      }
      else
      {
        if ( a3 )
        {
          v34 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v38);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a3, 700, *v34, 0xFFBu, v37);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x208,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                           v7);
  }
  return result;
}

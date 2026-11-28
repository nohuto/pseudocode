/*
 * XREFs of ?Parse@CTimeTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18015E650
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C348 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DA21C (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x18011F0B4 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016DEE8 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016E474 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016ED70 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CTimeTriggerDef::Parse(
        Microsoft::Diagnostics::CTimeTriggerDef *this,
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
  unsigned int v16; // eax
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // r15d
  _QWORD *v20; // rdx
  const void **v21; // rcx
  bool v22; // bl
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // eax
  unsigned int v26; // ebx
  unsigned int v27; // r14d
  _DWORD *CurrentFilePosition; // rax
  _DWORD *v29; // rax
  int v30; // [rsp+30h] [rbp-98h] BYREF
  __int64 v31; // [rsp+38h] [rbp-90h]
  const void *Src[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v33; // [rsp+50h] [rbp-78h]
  unsigned __int64 v34; // [rsp+58h] [rbp-70h]
  _QWORD v35[3]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v36; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v31 = -2LL;
  try
  {
    v19 = 0;
    v27 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v35[2] = 0LL;
      v36 = 7LL;
      LOWORD(v35[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v35);
      v9 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x90,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate_only((__int64)v35);
        return v9;
      }
      std::wstring::wstring(Src, L"durationms");
      v11 = v35;
      if ( v36 >= 8 )
        v11 = (_QWORD *)v35[0];
      v12 = Src;
      if ( v34 >= 8 )
        v12 = (const void **)Src[0];
      v13 = (unsigned int)_o__wcsicmp(v12, v11) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( v13 )
      {
        v33 = 0LL;
        v34 = 7LL;
        LOWORD(Src[0]) = 0;
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, Src);
        v15 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x95,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v35);
          return v15;
        }
        v16 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(Src);
        *((_QWORD *)this + 9) = v16;
        if ( (unsigned __int64)v16 - 1000 > 0xDB7B8 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
            (const char *)0x87C51032LL);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v35);
          return 2277838898LL;
        }
        v17 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x9E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
            (const char *)(unsigned int)v17);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v35);
          return v18;
        }
        ++v19;
      }
      else
      {
        std::wstring::wstring(Src, L"allowscoalescing");
        v20 = v35;
        if ( v36 >= 8 )
          v20 = (_QWORD *)v35[0];
        v21 = Src;
        if ( v34 >= 8 )
          v21 = (const void **)Src[0];
        v22 = (unsigned int)_o__wcsicmp(v21, v20) == 0;
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        if ( !v22 )
        {
          if ( a3 )
          {
            CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v30);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 300LL, *(_QWORD *)CurrentFilePosition, 4000LL);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate_only((__int64)v35);
          return 2147944010LL;
        }
        v33 = 0LL;
        v34 = 7LL;
        LOWORD(Src[0]) = 0;
        v23 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, Src);
        v24 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xA6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
            (const char *)(unsigned int)v23);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v35);
          return v24;
        }
        *((_BYTE *)this + 80) = Microsoft::Diagnostics::Utils::String::ToBool(Src);
        v25 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v26 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xA8,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
            (const char *)(unsigned int)v25);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v35);
          return v26;
        }
        ++v27;
      }
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      std::wstring::_Tidy_deallocate_only((__int64)v35);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v19 == 1 && v27 <= 1 )
      {
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v29 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v30);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 300LL, *(_QWORD *)v29, 4010LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC6,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
                           v7);
  }
  return result;
}

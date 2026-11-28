/*
 * XREFs of ?Parse@CDelayActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18018E100
 * Callers:
 *     <none>
 * Callees:
 *     ??$ToUIntT@G@String@Utils@Diagnostics@Microsoft@@SAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001953C (--$ToUIntT@G@String@Utils@Diagnostics@Microsoft@@SAGAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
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
 *     ?IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18016F320 (-IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CDelayActionDef::Parse(
        Microsoft::Diagnostics::CDelayActionDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a4)
{
  int v7; // r15d
  unsigned int Element; // ebx
  const char *v9; // r9
  int CurrentElementName; // eax
  unsigned int v11; // ebx
  __int64 result; // rax
  _QWORD *v13; // rdx
  const void **v14; // rcx
  bool v15; // bl
  int InnerText; // eax
  unsigned int v17; // ebx
  int v18; // eax
  unsigned int v19; // ebx
  _QWORD *v20; // rdx
  const void **v21; // rcx
  bool v22; // bl
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // eax
  unsigned int v26; // ebx
  _QWORD *v27; // rdx
  const void **v28; // rcx
  bool v29; // bl
  int v30; // eax
  unsigned int v31; // ebx
  int v32; // eax
  unsigned int v33; // ebx
  __int64 *CurrentFilePosition; // rax
  __int64 *v35; // rax
  int v36; // eax
  unsigned int v37; // ebx
  __int64 *v38; // rax
  char v39; // [rsp+20h] [rbp-A8h]
  int v40; // [rsp+30h] [rbp-98h] BYREF
  __int64 v41; // [rsp+38h] [rbp-90h]
  const void *Src[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v43; // [rsp+50h] [rbp-78h]
  unsigned __int64 v44; // [rsp+58h] [rbp-70h]
  _QWORD v45[3]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v46; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v41 = -2LL;
  try
  {
    v7 = 0;
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
    {
      v36 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v37 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xD5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
          (const char *)(unsigned int)v36);
        return v37;
      }
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v45[2] = 0LL;
        v46 = 7LL;
        LOWORD(v45[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (char *)v45);
        v11 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xA4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy_deallocate_only((__int64)v45);
          return v11;
        }
        std::wstring::wstring(Src, L"delayms");
        v13 = v45;
        if ( v46 >= 8 )
          v13 = (_QWORD *)v45[0];
        v14 = Src;
        if ( v44 >= 8 )
          v14 = (const void **)Src[0];
        v15 = (unsigned int)_o__wcsicmp(v14, v13) == 0;
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        if ( v15 )
        {
          v43 = 0LL;
          v44 = 7LL;
          LOWORD(Src[0]) = 0;
          InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)Src);
          v17 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xA9,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate_only((__int64)Src);
            std::wstring::_Tidy_deallocate_only((__int64)v45);
            return v17;
          }
          *((_QWORD *)this + 9) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned short>(Src);
          v18 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v19 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xAD,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
              (const char *)(unsigned int)v18);
            std::wstring::_Tidy_deallocate_only((__int64)Src);
            std::wstring::_Tidy_deallocate_only((__int64)v45);
            return v19;
          }
          ++v7;
        }
        else
        {
          std::wstring::wstring(Src, L"rangems");
          v20 = v45;
          if ( v46 >= 8 )
            v20 = (_QWORD *)v45[0];
          v21 = Src;
          if ( v44 >= 8 )
            v21 = (const void **)Src[0];
          v22 = (unsigned int)_o__wcsicmp(v21, v20) == 0;
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          if ( v22 )
          {
            v43 = 0LL;
            v44 = 7LL;
            LOWORD(Src[0]) = 0;
            v23 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)Src);
            v24 = v23;
            if ( v23 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xB4,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                (const char *)(unsigned int)v23);
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              std::wstring::_Tidy_deallocate_only((__int64)v45);
              return v24;
            }
            *((_QWORD *)this + 10) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned short>(Src);
            *((_BYTE *)this + 96) = 1;
            v25 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v26 = v25;
            if ( v25 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xB9,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                (const char *)(unsigned int)v25);
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              std::wstring::_Tidy_deallocate_only((__int64)v45);
              return v26;
            }
          }
          else
          {
            std::wstring::wstring(Src, L"tolerancems");
            v27 = v45;
            if ( v46 >= 8 )
              v27 = (_QWORD *)v45[0];
            v28 = Src;
            if ( v44 >= 8 )
              v28 = (const void **)Src[0];
            v29 = (unsigned int)_o__wcsicmp(v28, v27) == 0;
            std::wstring::_Tidy_deallocate_only((__int64)Src);
            if ( !v29 )
            {
              if ( a4 )
              {
                CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v40);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(
                  (__int64 *)a4,
                  700,
                  *CurrentFilePosition,
                  0xFA0u,
                  (char)L"getfileaction");
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xCD,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate_only((__int64)v45);
              return 2147944010LL;
            }
            v43 = 0LL;
            v44 = 7LL;
            LOWORD(Src[0]) = 0;
            v30 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)Src);
            v31 = v30;
            if ( v30 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xBE,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                (const char *)(unsigned int)v30);
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              std::wstring::_Tidy_deallocate_only((__int64)v45);
              return v31;
            }
            *((_QWORD *)this + 11) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned short>(Src);
            *((_BYTE *)this + 97) = 1;
            v32 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v33 = v32;
            if ( v32 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xC3,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                (const char *)(unsigned int)v32);
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              std::wstring::_Tidy_deallocate_only((__int64)v45);
              return v33;
            }
          }
        }
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        std::wstring::_Tidy_deallocate_only((__int64)v45);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
          (const char *)Element);
        return Element;
      }
      if ( v7 == 1 )
      {
        if ( !*((_BYTE *)this + 96) || *((_QWORD *)this + 10) <= *((_QWORD *)this + 9) )
          return 0LL;
        if ( a4 )
        {
          v35 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v40);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a4, 700, *v35, 0x1027u, v39);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
          (const char *)0x8007064ALL);
        return 2147944010LL;
      }
    }
    if ( a4 )
    {
      v38 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v40);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a4, 700, *v38, 0x1026u, v39);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDF,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
      (const char *)0x8007064ALL);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xEE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                           v9);
  }
  return result;
}

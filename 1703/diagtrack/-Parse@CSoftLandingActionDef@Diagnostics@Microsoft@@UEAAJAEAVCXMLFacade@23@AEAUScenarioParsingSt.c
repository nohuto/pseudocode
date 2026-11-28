/*
 * XREFs of ?Parse@CSoftLandingActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180196590
 * Callers:
 *     <none>
 * Callees:
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013670 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x180035EE8 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C348 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x18011F0B4 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016DEE8 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016E474 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016ED70 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18016F320 (-IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CSoftLandingActionDef::Parse(
        Microsoft::Diagnostics::CSoftLandingActionDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a4)
{
  char v7; // r14
  char v8; // r15
  unsigned int Element; // ebx
  const char *v10; // r9
  int CurrentElementName; // eax
  unsigned int v12; // ebx
  __int64 result; // rax
  _QWORD *v14; // rdx
  const void **v15; // rcx
  bool v16; // bl
  int InnerText; // eax
  unsigned int v18; // r14d
  int v19; // eax
  unsigned int v20; // ebx
  __int64 *CurrentFilePosition; // rax
  _QWORD *v22; // rdx
  const void **v23; // rcx
  bool v24; // bl
  int v25; // eax
  unsigned int v26; // ebx
  int v27; // eax
  __int64 *v28; // rax
  int v29; // eax
  unsigned int v30; // ebx
  __int64 *v31; // rax
  int v32; // eax
  unsigned int v33; // ebx
  __int64 *v34; // rax
  char v35; // [rsp+20h] [rbp-B8h]
  int v36; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v37; // [rsp+38h] [rbp-A0h]
  _QWORD v38[3]; // [rsp+40h] [rbp-98h] BYREF
  unsigned __int64 v39; // [rsp+58h] [rbp-80h]
  const void *Src[3]; // [rsp+60h] [rbp-78h] BYREF
  unsigned __int64 v41; // [rsp+78h] [rbp-60h]
  CLSID v42; // [rsp+80h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v37 = -2LL;
  try
  {
    v7 = 0;
    v8 = 0;
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
    {
      v32 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v33 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xA7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
          (const char *)(unsigned int)v32);
        return v33;
      }
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v38[2] = 0LL;
        v39 = 7LL;
        LOWORD(v38[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (char *)v38);
        v12 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x60,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy_deallocate_only((__int64)v38);
          return v12;
        }
        std::wstring::wstring(Src, L"campaignid");
        v14 = v38;
        if ( v39 >= 8 )
          v14 = (_QWORD *)v38[0];
        v15 = Src;
        if ( v41 >= 8 )
          v15 = (const void **)Src[0];
        v16 = (unsigned int)_o__wcsicmp(v15, v14) == 0;
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        if ( v16 )
        {
          InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 9);
          v18 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x64,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate_only((__int64)v38);
            return v18;
          }
          Microsoft::Diagnostics::Utils::String::Trim((char *)this + 72);
          if ( (int)Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)this + 72, &v42) < 0 )
          {
            std::wstring::assign((char *)this + 72, (char *)&pwsz, 0LL);
            if ( a4 )
            {
              CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v36);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(
                (__int64 *)a4,
                700,
                *CurrentFilePosition,
                0xFA0u,
                (char)L"softlandingaction");
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x77,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate_only((__int64)v38);
            return 2147944010LL;
          }
          v7 = 1;
          v19 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x7A,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)(unsigned int)v19);
            std::wstring::_Tidy_deallocate_only((__int64)v38);
            return v20;
          }
        }
        else
        {
          std::wstring::wstring(Src, L"ruletype");
          v22 = v38;
          if ( v39 >= 8 )
            v22 = (_QWORD *)v38[0];
          v23 = Src;
          if ( v41 >= 8 )
            v23 = (const void **)Src[0];
          v24 = (unsigned int)_o__wcsicmp(v23, v22) == 0;
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          if ( !v24 )
          {
            if ( a4 )
            {
              v31 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v36);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(
                (__int64 *)a4,
                700,
                *v31,
                0xFA0u,
                (char)L"softlandingaction");
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x9F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate_only((__int64)v38);
            return 2147944010LL;
          }
          Src[2] = 0LL;
          v41 = 7LL;
          LOWORD(Src[0]) = 0;
          v25 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)Src);
          v26 = v25;
          if ( v25 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x7F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)(unsigned int)v25);
            std::wstring::_Tidy_deallocate_only((__int64)Src);
            std::wstring::_Tidy_deallocate_only((__int64)v38);
            return v26;
          }
          v27 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(Src);
          if ( (unsigned int)(v27 - 1) > 2 )
          {
            if ( a4 )
            {
              v28 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v36);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(
                (__int64 *)a4,
                700,
                *v28,
                0xFA0u,
                (char)L"softlandingaction");
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x91,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate_only((__int64)Src);
            std::wstring::_Tidy_deallocate_only((__int64)v38);
            return 2147944010LL;
          }
          *((_DWORD *)this + 26) = v27;
          v8 = 1;
          v29 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v30 = v29;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x94,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
              (const char *)(unsigned int)v29);
            std::wstring::_Tidy_deallocate_only((__int64)Src);
            std::wstring::_Tidy_deallocate_only((__int64)v38);
            return v30;
          }
          std::wstring::_Tidy_deallocate_only((__int64)Src);
        }
        std::wstring::_Tidy_deallocate_only((__int64)v38);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
          (const char *)Element);
        return Element;
      }
      if ( v7 && v8 )
        return 0LL;
    }
    if ( a4 )
    {
      v34 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v36);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a4, 700, *v34, 0xFA0u, v35);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
      (const char *)0x8007064ALL);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\softlandingaction.cpp",
                           v10);
  }
  return result;
}

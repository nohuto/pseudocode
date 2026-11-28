/*
 * XREFs of ?Parse@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180193250
 * Callers:
 *     <none>
 * Callees:
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800143C0 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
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
 *     ?IsBinaryPresent@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801930C4 (-IsBinaryPresent@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?IsParsedActionPermitted@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180193144 (-IsParsedActionPermitted@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CRunExeWithArgsActionDef::Parse(
        Microsoft::Diagnostics::CRunExeWithArgsActionDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a4)
{
  int v7; // r13d
  int v8; // r12d
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  _QWORD *v14; // rdx
  const void **v15; // rcx
  bool v16; // bl
  int InnerText; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  _QWORD *v21; // rdx
  const void **v22; // rcx
  bool v23; // bl
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  _QWORD *v28; // rdx
  const void **v29; // rcx
  bool v30; // bl
  int v31; // eax
  unsigned int v32; // ebx
  int v33; // eax
  unsigned int v34; // ebx
  __int64 *CurrentFilePosition; // rax
  bool IsBinaryPresent; // bl
  char IsParsedActionPermitted; // al
  __int64 *v38; // rax
  __int64 *v39; // rax
  int v40; // eax
  unsigned int v41; // ebx
  __int64 *v42; // rax
  char v43; // [rsp+20h] [rbp-A8h]
  int v44; // [rsp+30h] [rbp-98h] BYREF
  __int64 v45; // [rsp+38h] [rbp-90h]
  _QWORD v46[3]; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v47; // [rsp+58h] [rbp-70h]
  const void *Src[3]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v49; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v45 = -2LL;
  try
  {
    v7 = 0;
    v8 = 0;
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
    {
      v40 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v41 = v40;
      if ( v40 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x312,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
          (const char *)(unsigned int)v40);
        return v41;
      }
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v46[2] = 0LL;
        v47 = 7LL;
        LOWORD(v46[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (char *)v46);
        v11 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x2EA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy_deallocate_only((__int64)v46);
          return v11;
        }
        std::wstring::wstring(Src, L"exename");
        v14 = v46;
        if ( v47 >= 8 )
          v14 = (_QWORD *)v46[0];
        v15 = Src;
        if ( v49 >= 8 )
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
              (void *)0x2EE,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy_deallocate_only((__int64)v46);
            return v18;
          }
          Microsoft::Diagnostics::Utils::String::ToLowercase((char *)this + 72);
          v19 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x2F0,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
              (const char *)(unsigned int)v19);
            std::wstring::_Tidy_deallocate_only((__int64)v46);
            return v20;
          }
          ++v7;
        }
        else
        {
          std::wstring::wstring(Src, L"commandline");
          v21 = v46;
          if ( v47 >= 8 )
            v21 = (_QWORD *)v46[0];
          v22 = Src;
          if ( v49 >= 8 )
            v22 = (const void **)Src[0];
          v23 = (unsigned int)_o__wcsicmp(v22, v21) == 0;
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          if ( v23 )
          {
            v24 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 13);
            v25 = v24;
            if ( v24 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x2F6,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
                (const char *)(unsigned int)v24);
              std::wstring::_Tidy_deallocate_only((__int64)v46);
              return v25;
            }
            v26 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v27 = v26;
            if ( v26 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x2F7,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
                (const char *)(unsigned int)v26);
              std::wstring::_Tidy_deallocate_only((__int64)v46);
              return v27;
            }
            ++v8;
          }
          else
          {
            std::wstring::wstring(Src, L"maximumruntimems");
            v28 = v46;
            if ( v47 >= 8 )
              v28 = (_QWORD *)v46[0];
            v29 = Src;
            if ( v49 >= 8 )
              v29 = (const void **)Src[0];
            v30 = (unsigned int)_o__wcsicmp(v29, v28) == 0;
            std::wstring::_Tidy_deallocate_only((__int64)Src);
            if ( !v30 )
            {
              if ( a4 )
              {
                CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v44);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(
                  (__int64 *)a4,
                  700,
                  *CurrentFilePosition,
                  0xFA0u,
                  (char)L"runexewithargsaction");
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x30A,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy_deallocate_only((__int64)v46);
              return 2147944010LL;
            }
            Src[2] = 0LL;
            v49 = 7LL;
            LOWORD(Src[0]) = 0;
            v31 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)Src);
            v32 = v31;
            if ( v31 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x2FE,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
                (const char *)(unsigned int)v31);
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              std::wstring::_Tidy_deallocate_only((__int64)v46);
              return v32;
            }
            *((_QWORD *)this + 17) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned short>(Src);
            v33 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v34 = v33;
            if ( v33 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x300,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
                (const char *)(unsigned int)v33);
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              std::wstring::_Tidy_deallocate_only((__int64)v46);
              return v34;
            }
            std::wstring::_Tidy_deallocate_only((__int64)Src);
          }
        }
        std::wstring::_Tidy_deallocate_only((__int64)v46);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x30E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
          (const char *)Element);
        return Element;
      }
      if ( v7 == 1 && v8 == 1 )
      {
        IsBinaryPresent = Microsoft::Diagnostics::CRunExeWithArgsActionDef::IsBinaryPresent((const void **)this);
        IsParsedActionPermitted = Microsoft::Diagnostics::CRunExeWithArgsActionDef::IsParsedActionPermitted(this);
        if ( IsBinaryPresent )
        {
          if ( IsParsedActionPermitted )
          {
            return 0LL;
          }
          else
          {
            if ( a4 )
            {
              v39 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v44);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a4, 700, *v39, 0x1029u, v43);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x330,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
              (const char *)0x87C5101ELL);
            return 2277838878LL;
          }
        }
        else
        {
          if ( a4 )
          {
            v38 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v44);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a4, 700, *v38, 0x102Bu, v43);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x328,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
            (const char *)0x87C51034LL);
          return 2277838900LL;
        }
      }
    }
    if ( a4 )
    {
      v42 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v44);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a4, 700, *v42, 0x1028u, v43);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
      (const char *)0x8007064ALL);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x335,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
                           v12);
  }
  return result;
}

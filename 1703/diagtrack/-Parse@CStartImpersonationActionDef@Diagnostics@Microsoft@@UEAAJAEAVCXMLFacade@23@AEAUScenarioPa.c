/*
 * XREFs of ?Parse@CStartImpersonationActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180197A80
 * Callers:
 *     <none>
 * Callees:
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013670 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x18011F0B4 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016DEE8 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016E474 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016ED70 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18016F320 (-IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CStartImpersonationActionDef::Parse(
        Microsoft::Diagnostics::CStartImpersonationActionDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a4)
{
  int v7; // r14d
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
  __int64 *CurrentFilePosition; // rax
  int v21; // eax
  unsigned int v22; // ebx
  __int64 *v23; // rax
  char v24; // [rsp+20h] [rbp-A8h]
  int v25; // [rsp+30h] [rbp-98h] BYREF
  __int64 v26; // [rsp+38h] [rbp-90h]
  _QWORD v27[3]; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v28; // [rsp+58h] [rbp-70h]
  const void *Src[4]; // [rsp+60h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v26 = -2LL;
  try
  {
    v7 = 0;
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
    {
      v21 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x7D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
          (const char *)(unsigned int)v21);
        return v22;
      }
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v27[2] = 0LL;
        v28 = 7LL;
        LOWORD(v27[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (char *)v27);
        v11 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x62,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy_deallocate_only((__int64)v27);
          return v11;
        }
        std::wstring::wstring(Src, L"transition");
        v13 = v27;
        if ( v28 >= 8 )
          v13 = (_QWORD *)v27[0];
        v14 = Src;
        if ( Src[3] >= (const void *)8 )
          v14 = (const void **)Src[0];
        v15 = (unsigned int)_o__wcsicmp(v14, v13) == 0;
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        if ( !v15 )
        {
          if ( a4 )
          {
            CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v25);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(
              (__int64 *)a4,
              700,
              *CurrentFilePosition,
              0xFA0u,
              (char)L"getfileaction");
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x75,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate_only((__int64)v27);
          return 2147944010LL;
        }
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 9);
        v17 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x66,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate_only((__int64)v27);
          return v17;
        }
        Microsoft::Diagnostics::Utils::String::Trim((char *)this + 72);
        v18 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x69,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
            (const char *)(unsigned int)v18);
          std::wstring::_Tidy_deallocate_only((__int64)v27);
          return v19;
        }
        ++v7;
        std::wstring::_Tidy_deallocate_only((__int64)v27);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x79,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
          (const char *)Element);
        return Element;
      }
      if ( v7 == 1 )
        return 0LL;
    }
    if ( a4 )
    {
      v23 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v25);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a4, 700, *v23, 0x1024u, v24);
    }
    result = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x87,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
               (const char *)0x64A);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startimpersonationaction.cpp",
                           v9);
  }
  return result;
}

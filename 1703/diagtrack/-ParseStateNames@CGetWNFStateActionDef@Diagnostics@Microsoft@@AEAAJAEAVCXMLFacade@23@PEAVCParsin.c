/*
 * XREFs of ?ParseStateNames@CGetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAK@Z @ 0x1801847EC
 * Callers:
 *     ?Parse@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180183D70 (-Parse@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingSt.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C348 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x18011F0B4 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016DEE8 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016E474 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016ED70 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CGetWNFStateActionDef::ParseStateNames(
        Microsoft::Diagnostics::CGetWNFStateActionDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3,
        unsigned int *a4)
{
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
  int v21; // [rsp+30h] [rbp-98h] BYREF
  __int64 v22; // [rsp+38h] [rbp-90h]
  _QWORD v23[3]; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v24; // [rsp+58h] [rbp-70h]
  const void *Src[3]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v26; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v22 = -2LL;
  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
          return 0LL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1D6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)Element);
        return Element;
      }
      v23[2] = 0LL;
      v24 = 7LL;
      LOWORD(v23[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (char *)v23);
      v11 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1B6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate_only((__int64)v23);
        return v11;
      }
      std::wstring::wstring(Src, L"statename");
      v13 = v23;
      if ( v24 >= 8 )
        v13 = (_QWORD *)v23[0];
      v14 = Src;
      if ( v26 >= 8 )
        v14 = (const void **)Src[0];
      v15 = (unsigned int)_o__wcsicmp(v14, v13) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( !v15 )
        break;
      Src[2] = 0LL;
      v26 = 7LL;
      LOWORD(Src[0]) = 0;
      InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)Src);
      v17 = InnerText;
      if ( InnerText < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1BF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)(unsigned int)InnerText);
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        std::wstring::_Tidy_deallocate_only((__int64)v23);
        return v17;
      }
      if ( *a4 < 2 )
        *((_DWORD *)this + *a4 + 26) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(Src);
      v18 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v19 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1C6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)(unsigned int)v18);
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        std::wstring::_Tidy_deallocate_only((__int64)v23);
        return v19;
      }
      ++*a4;
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      std::wstring::_Tidy_deallocate_only((__int64)v23);
    }
    if ( a3 )
    {
      CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v21);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError(
        (__int64 *)a3,
        700,
        *CurrentFilePosition,
        0xFA0u,
        (char)L"statenames");
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)0x8007064ALL);
    std::wstring::_Tidy_deallocate_only((__int64)v23);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1DA,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                           v9);
  }
  return result;
}

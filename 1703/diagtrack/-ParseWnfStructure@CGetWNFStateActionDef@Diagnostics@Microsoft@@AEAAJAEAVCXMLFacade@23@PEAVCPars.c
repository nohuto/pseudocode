/*
 * XREFs of ?ParseWnfStructure@CGetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180184AE0
 * Callers:
 *     ?Parse@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180183D70 (-Parse@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingSt.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x18011F0B4 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x1801415B4 (-ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016DEE8 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016E474 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016ED70 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 *     ??$emplace_back@AEBW4_TDH_IN_TYPE@@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAXAEBW4_TDH_IN_TYPE@@@Z @ 0x180183980 (--$emplace_back@AEBW4_TDH_IN_TYPE@@@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CGetWNFStateActionDef::ParseWnfStructure(
        Microsoft::Diagnostics::CGetWNFStateActionDef *this,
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
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // ecx
  __int64 *CurrentFilePosition; // rax
  __int64 *v22; // rax
  char v23; // [rsp+20h] [rbp-98h]
  unsigned int v24; // [rsp+30h] [rbp-88h] BYREF
  __int64 v25; // [rsp+38h] [rbp-80h]
  _QWORD v26[3]; // [rsp+40h] [rbp-78h] BYREF
  unsigned __int64 v27; // [rsp+58h] [rbp-60h]
  const void *Src[3]; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int64 v29; // [rsp+78h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v25 = -2LL;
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
          (void *)0x19D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)Element);
        return Element;
      }
      v26[2] = 0LL;
      v27 = 7LL;
      LOWORD(v26[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (char *)v26);
      v9 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x176,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate_only((__int64)v26);
        return v9;
      }
      std::wstring::wstring(Src, L"type");
      v11 = v26;
      if ( v27 >= 8 )
        v11 = (_QWORD *)v26[0];
      v12 = Src;
      if ( v29 >= 8 )
        v12 = (const void **)Src[0];
      v13 = (unsigned int)_o__wcsicmp(v12, v11) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( !v13 )
        break;
      Src[2] = 0LL;
      v29 = 7LL;
      LOWORD(Src[0]) = 0;
      InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)Src);
      v15 = InnerText;
      if ( InnerText < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x17B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)(unsigned int)InnerText);
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        std::wstring::_Tidy_deallocate_only((__int64)v26);
        return v15;
      }
      v24 = 0;
      v16 = Microsoft::Diagnostics::Utils::Xml::ConvertStringToTdhType(Src, &v24);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x17E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)(unsigned int)v16);
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        std::wstring::_Tidy_deallocate_only((__int64)v26);
        return v17;
      }
      v18 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v19 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x180,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)(unsigned int)v18);
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        std::wstring::_Tidy_deallocate_only((__int64)v26);
        return v19;
      }
      if ( v24 <= 0x13 && (v20 = 540678, _bittest(&v20, v24)) || v24 - 300 <= 1 )
      {
        if ( a3 )
        {
          CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v24);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a3, 700, *CurrentFilePosition, 0xFB5u, v23);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        std::wstring::_Tidy_deallocate_only((__int64)v26);
        return 2147944010LL;
      }
      std::vector<enum _TDH_IN_TYPE>::emplace_back<enum _TDH_IN_TYPE const &>((__int64)this + 80, &v24);
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      std::wstring::_Tidy_deallocate_only((__int64)v26);
    }
    if ( a3 )
    {
      v22 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v24);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a3, 700, *v22, 0xFA0u, (char)L"dataitem");
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x199,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)0x8007064ALL);
    std::wstring::_Tidy_deallocate_only((__int64)v26);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1A1,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                           v7);
  }
  return result;
}

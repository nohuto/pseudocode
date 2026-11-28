/*
 * XREFs of ?ParseExplicitScope@CGetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180184450
 * Callers:
 *     ?Parse@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180183D70 (-Parse@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingSt.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x18011F0B4 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016E474 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x18016E74C (-GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016ED70 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18016F320 (-IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CGetWNFStateActionDef::ParseExplicitScope(
        Microsoft::Diagnostics::CGetWNFStateActionDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  const char *v6; // r9
  __int64 result; // rax
  bool v8; // bl
  __int64 *CurrentFilePosition; // rax
  int InnerText; // eax
  unsigned int v11; // ebx
  __int64 *v12; // rdx
  const void **v13; // rcx
  bool v14; // bl
  __int64 *v15; // rdx
  const void **v16; // rcx
  bool v17; // bl
  int v18; // eax
  unsigned int v19; // ebx
  __int64 *v20; // rax
  int v21; // [rsp+20h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+28h] [rbp-C0h]
  __int64 v23[3]; // [rsp+30h] [rbp-B8h] BYREF
  unsigned __int64 v24; // [rsp+48h] [rbp-A0h]
  const void *v25[3]; // [rsp+50h] [rbp-98h] BYREF
  unsigned __int64 v26; // [rsp+68h] [rbp-80h]
  void *v27[4]; // [rsp+70h] [rbp-78h] BYREF
  const void *Src[4]; // [rsp+90h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v22 = -2LL;
  try
  {
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
      return 0LL;
    v23[2] = 0LL;
    v24 = 7LL;
    LOWORD(v23[0]) = 0;
    std::wstring::wstring(Src, L"type");
    std::wstring::wstring(v25, &pwsz);
    v8 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(
                         a2,
                         (__int64)v25,
                         (__int64)Src,
                         v23) == 1;
    std::wstring::_Tidy_deallocate_only((__int64)v25);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( v8 )
    {
      if ( a3 )
      {
        CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v21);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a3, 700, *CurrentFilePosition, 0xFB6u, v21);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x202,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy_deallocate_only((__int64)v23);
      return 2147944010LL;
    }
    v27[2] = 0LL;
    v27[3] = (void *)7;
    LOWORD(v27[0]) = 0;
    InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)v27);
    v11 = InnerText;
    if ( InnerText < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x206,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)(unsigned int)InnerText);
      std::wstring::_Tidy_deallocate_only((__int64)v27);
      std::wstring::_Tidy_deallocate_only((__int64)v23);
      return v11;
    }
    std::wstring::wstring(v25, L"session");
    v12 = v23;
    if ( v24 >= 8 )
      v12 = (__int64 *)v23[0];
    v13 = v25;
    if ( v26 >= 8 )
      v13 = (const void **)v25[0];
    v14 = (unsigned int)_o__wcsicmp(v13, v12) == 0;
    std::wstring::_Tidy_deallocate_only((__int64)v25);
    if ( v14 )
    {
      *((_DWORD *)this + 38) = 1;
      std::wstring::operator=((void **)this + 15, v27);
      goto LABEL_22;
    }
    std::wstring::wstring(v25, L"user");
    v15 = v23;
    if ( v24 >= 8 )
      v15 = (__int64 *)v23[0];
    v16 = v25;
    if ( v26 >= 8 )
      v16 = (const void **)v25[0];
    v17 = (unsigned int)_o__wcsicmp(v16, v15) == 0;
    std::wstring::_Tidy_deallocate_only((__int64)v25);
    if ( v17 )
    {
      *((_DWORD *)this + 38) = 2;
      std::wstring::operator=((void **)this + 15, v27);
LABEL_22:
      v18 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v19 = v18;
      if ( v18 >= 0 )
      {
        std::wstring::_Tidy_deallocate_only((__int64)v27);
        std::wstring::_Tidy_deallocate_only((__int64)v23);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x219,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)(unsigned int)v18);
        std::wstring::_Tidy_deallocate_only((__int64)v27);
        std::wstring::_Tidy_deallocate_only((__int64)v23);
        return v19;
      }
    }
    if ( a3 )
    {
      v20 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v21);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a3, 700, *v20, 0xFB7u, v21);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x217,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)0x8007064ALL);
    std::wstring::_Tidy_deallocate_only((__int64)v27);
    std::wstring::_Tidy_deallocate_only((__int64)v23);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x21D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                           v6);
  }
  return result;
}

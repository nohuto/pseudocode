/*
 * XREFs of ?Parse@CGetFileInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180196FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013670 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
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
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CGetFileInfoActionDef::Parse(
        Microsoft::Diagnostics::CGetFileInfoActionDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a4)
{
  unsigned int Element; // ebx
  const char *v8; // r9
  int CurrentElementName; // eax
  unsigned int v10; // ebx
  __int64 result; // rax
  _QWORD *v12; // rdx
  const void **v13; // rcx
  bool v14; // bl
  int v15; // eax
  unsigned int v16; // ebx
  int i; // r14d
  __int64 *CurrentFilePosition; // rax
  __int64 *v19; // rax
  char v20; // [rsp+20h] [rbp-98h]
  int v21; // [rsp+30h] [rbp-88h] BYREF
  __int64 v22; // [rsp+38h] [rbp-80h]
  _QWORD v23[3]; // [rsp+40h] [rbp-78h] BYREF
  unsigned __int64 v24; // [rsp+58h] [rbp-60h]
  const void *Src[4]; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v22 = -2LL;
  try
  {
    for ( i = 0; ; ++i )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v23[2] = 0LL;
      v24 = 7LL;
      LOWORD(v23[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (char *)v23);
      v10 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x92,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate_only((__int64)v23);
        return v10;
      }
      std::wstring::wstring(Src, L"path");
      v12 = v23;
      if ( v24 >= 8 )
        v12 = (_QWORD *)v23[0];
      v13 = Src;
      if ( Src[3] >= (const void *)8 )
        v13 = (const void **)Src[0];
      v14 = (unsigned int)_o__wcsicmp(v13, v12) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( !v14 )
      {
        if ( a4 )
        {
          CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v21);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(
            (__int64 *)a4,
            700,
            *CurrentFilePosition,
            0xFA0u,
            (char)L"getfileinfoaction");
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate_only((__int64)v23);
        return 2147944010LL;
      }
      Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 9);
      Microsoft::Diagnostics::Utils::String::Trim((char *)this + 72);
      v15 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x99,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
          (const char *)(unsigned int)v15);
        std::wstring::_Tidy_deallocate_only((__int64)v23);
        return v16;
      }
      std::wstring::_Tidy_deallocate_only((__int64)v23);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( i == 1 )
      {
        result = 0LL;
      }
      else
      {
        if ( a4 )
        {
          v19 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v21);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a4, 700, *v19, 0xFB0u, v20);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
                           v8);
  }
  return result;
}

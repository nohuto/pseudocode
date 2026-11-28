/*
 * XREFs of ?Parse@CGetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x1801829B0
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
 *     ?GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEAPEAUHKEY__@@@Z @ 0x18013D3B8 (-GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016DEE8 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016E474 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016ED70 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CGetRegKeyActionDef::Parse(
        Microsoft::Diagnostics::CGetRegKeyActionDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a4)
{
  __int64 *v6; // r14
  unsigned int Element; // ebx
  const char *v8; // r9
  int CurrentElementName; // eax
  unsigned int v10; // ebx
  __int64 result; // rax
  _QWORD *v12; // rdx
  const void **v13; // rcx
  bool v14; // bl
  int InnerText; // eax
  unsigned int v16; // ebx
  const void **v17; // rbx
  __int64 *CurrentFilePosition; // rax
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // r13d
  _QWORD *v22; // rdx
  const void **v23; // rcx
  bool v24; // bl
  int v25; // eax
  unsigned int v26; // ebx
  int v27; // eax
  unsigned int v28; // ebx
  int v29; // r12d
  _QWORD *v30; // rdx
  const void **v31; // rcx
  bool v32; // bl
  int v33; // eax
  unsigned int v34; // ebx
  int v35; // eax
  unsigned int v36; // ebx
  int v37; // r15d
  __int64 *v38; // rax
  __int64 *v39; // rax
  char v40; // [rsp+20h] [rbp-A8h]
  _QWORD v41[2]; // [rsp+30h] [rbp-98h] BYREF
  const void *Src[3]; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v43; // [rsp+58h] [rbp-70h]
  _QWORD v44[3]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v45; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v41[1] = -2LL;
  v6 = (__int64 *)this;
  v41[0] = this;
  try
  {
    v21 = 0;
    v29 = 0;
    v37 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v44[2] = 0LL;
      v45 = 7LL;
      LOWORD(v44[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (char *)v44);
      v10 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x23B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate_only((__int64)v44);
        return v10;
      }
      std::wstring::wstring(Src, L"hive");
      v12 = v44;
      if ( v45 >= 8 )
        v12 = (_QWORD *)v44[0];
      v13 = Src;
      if ( v43 >= 8 )
        v13 = (const void **)Src[0];
      v14 = (unsigned int)_o__wcsicmp(v13, v12) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( v14 )
      {
        Src[2] = 0LL;
        v43 = 7LL;
        LOWORD(Src[0]) = 0;
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)Src);
        v16 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x240,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v44);
          return v16;
        }
        if ( (int)Microsoft::Diagnostics::Utils::Xml::GetHiveFromString(Src, 1, v6 + 17) < 0 )
        {
          if ( a4 )
          {
            v17 = Src;
            if ( v43 >= 8 )
              LOBYTE(v17) = Src[0];
            CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v41);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(
              (__int64 *)a4,
              700,
              *CurrentFilePosition,
              0xFB3u,
              (char)v17);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x248,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v44);
          return 2147944010LL;
        }
        v19 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x24B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v19);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v44);
          return v20;
        }
        ++v21;
        std::wstring::_Tidy_deallocate_only((__int64)Src);
      }
      else
      {
        std::wstring::wstring(Src, L"keyname");
        v22 = v44;
        if ( v45 >= 8 )
          v22 = (_QWORD *)v44[0];
        v23 = Src;
        if ( v43 >= 8 )
          v23 = (const void **)Src[0];
        v24 = (unsigned int)_o__wcsicmp(v23, v22) == 0;
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        if ( v24 )
        {
          v25 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v6 + 9);
          v26 = v25;
          if ( v25 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x251,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)(unsigned int)v25);
            std::wstring::_Tidy_deallocate_only((__int64)v44);
            return v26;
          }
          Microsoft::Diagnostics::Utils::String::Trim((char *)v6 + 72);
          v27 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v28 = v27;
          if ( v27 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x253,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)(unsigned int)v27);
            std::wstring::_Tidy_deallocate_only((__int64)v44);
            return v28;
          }
          ++v29;
        }
        else
        {
          std::wstring::wstring(Src, L"valuename");
          v30 = v44;
          if ( v45 >= 8 )
            v30 = (_QWORD *)v44[0];
          v31 = Src;
          if ( v43 >= 8 )
            v31 = (const void **)Src[0];
          v32 = (unsigned int)_o__wcsicmp(v31, v30) == 0;
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          if ( !v32 )
          {
            if ( a4 )
            {
              v38 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v41);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(
                (__int64 *)a4,
                700,
                *v38,
                0xFA0u,
                (char)L"getregkeyaction");
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x267,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate_only((__int64)v44);
            return 2147944010LL;
          }
          v33 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v6 + 13);
          v34 = v33;
          if ( v33 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x259,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)(unsigned int)v33);
            std::wstring::_Tidy_deallocate_only((__int64)v44);
            return v34;
          }
          Microsoft::Diagnostics::Utils::String::Trim((char *)v6 + 104);
          v35 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v36 = v35;
          if ( v35 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x25B,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)(unsigned int)v35);
            std::wstring::_Tidy_deallocate_only((__int64)v44);
            return v36;
          }
          ++v37;
        }
        v6 = (__int64 *)v41[0];
      }
      std::wstring::_Tidy_deallocate_only((__int64)v44);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v21 == 1 && v29 == 1 && v37 == 1 )
      {
        result = 0LL;
      }
      else
      {
        if ( a4 )
        {
          v39 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v41);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64 *)a4, 700, *v39, 0xFB4u, v40);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x274,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x279,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v8);
  }
  return result;
}

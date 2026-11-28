/*
 * XREFs of ?Parse@CServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18013F050
 * Callers:
 *     <none>
 * Callees:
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

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CServiceStatusFilterDef::Parse(
        Microsoft::Diagnostics::CServiceStatusFilterDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int Element; // ebx
  const char *v7; // r9
  _QWORD *v8; // rdx
  const void **v9; // rcx
  bool v10; // bl
  int InnerText; // eax
  unsigned int v12; // ebx
  __int64 result; // rax
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // r15d
  _QWORD *v17; // rdx
  const void **v18; // rcx
  bool v19; // bl
  int v20; // eax
  unsigned int v21; // ebx
  const void **v22; // rcx
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // r13d
  _QWORD *v26; // rdx
  const void **v27; // rcx
  bool v28; // bl
  int v29; // eax
  unsigned int v30; // ebx
  const void **v31; // rcx
  int v32; // eax
  unsigned int v33; // ebx
  int v34; // r12d
  _DWORD *CurrentFilePosition; // rax
  _DWORD *v36; // rax
  int v37; // [rsp+30h] [rbp-98h] BYREF
  __int64 v38; // [rsp+38h] [rbp-90h]
  const void *Src[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v40; // [rsp+50h] [rbp-78h]
  unsigned __int64 v41; // [rsp+58h] [rbp-70h]
  _QWORD v42[3]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v43; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v38 = -2LL;
  try
  {
    v16 = 0;
    v25 = 0;
    v34 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v42[2] = 0LL;
      v43 = 7LL;
      LOWORD(v42[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v42);
      std::wstring::wstring(Src, L"servicename");
      v8 = v42;
      if ( v43 >= 8 )
        v8 = (_QWORD *)v42[0];
      v9 = Src;
      if ( v41 >= 8 )
        v9 = (const void **)Src[0];
      v10 = (unsigned int)_o__wcsicmp(v9, v8) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( v10 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 40);
        v12 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xA9,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate_only((__int64)v42);
          return v12;
        }
        v14 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v15 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xAA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
            (const char *)(unsigned int)v14);
          std::wstring::_Tidy_deallocate_only((__int64)v42);
          return v15;
        }
        ++v16;
      }
      else
      {
        std::wstring::wstring(Src, L"expectedtoexist");
        v17 = v42;
        if ( v43 >= 8 )
          v17 = (_QWORD *)v42[0];
        v18 = Src;
        if ( v41 >= 8 )
          v18 = (const void **)Src[0];
        v19 = (unsigned int)_o__wcsicmp(v18, v17) == 0;
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        if ( v19 )
        {
          v40 = 0LL;
          v41 = 7LL;
          LOWORD(Src[0]) = 0;
          v20 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, Src);
          v21 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xB1,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
              (const char *)(unsigned int)v20);
            std::wstring::_Tidy_deallocate_only((__int64)Src);
            std::wstring::_Tidy_deallocate_only((__int64)v42);
            return v21;
          }
          v22 = Src;
          if ( v41 >= 8 )
            v22 = (const void **)Src[0];
          *((_BYTE *)this + 72) = (int)_o__wcstoui64(v22, 0LL, 0LL) > 0;
          v23 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v24 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xB4,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
              (const char *)(unsigned int)v23);
            std::wstring::_Tidy_deallocate_only((__int64)Src);
            std::wstring::_Tidy_deallocate_only((__int64)v42);
            return v24;
          }
          ++v25;
        }
        else
        {
          std::wstring::wstring(Src, L"expectedtoberunning");
          v26 = v42;
          if ( v43 >= 8 )
            v26 = (_QWORD *)v42[0];
          v27 = Src;
          if ( v41 >= 8 )
            v27 = (const void **)Src[0];
          v28 = (unsigned int)_o__wcsicmp(v27, v26) == 0;
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          if ( !v28 )
          {
            if ( a3 )
            {
              CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v37);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)CurrentFilePosition, 4000LL);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xCA,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate_only((__int64)v42);
            return 2147944010LL;
          }
          v40 = 0LL;
          v41 = 7LL;
          LOWORD(Src[0]) = 0;
          v29 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, Src);
          v30 = v29;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xBB,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
              (const char *)(unsigned int)v29);
            std::wstring::_Tidy_deallocate_only((__int64)Src);
            std::wstring::_Tidy_deallocate_only((__int64)v42);
            return v30;
          }
          v31 = Src;
          if ( v41 >= 8 )
            v31 = (const void **)Src[0];
          *((_BYTE *)this + 73) = (int)_o__wcstoui64(v31, 0LL, 0LL) > 0;
          v32 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v33 = v32;
          if ( v32 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xBE,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
              (const char *)(unsigned int)v32);
            std::wstring::_Tidy_deallocate_only((__int64)Src);
            std::wstring::_Tidy_deallocate_only((__int64)v42);
            return v33;
          }
          ++v34;
        }
        std::wstring::_Tidy_deallocate_only((__int64)Src);
      }
      std::wstring::_Tidy_deallocate_only((__int64)v42);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v16 == 1 && v25 == 1 && v34 == 1 )
      {
        if ( !*((_BYTE *)this + 72) && *((_BYTE *)this + 73) )
          *((_BYTE *)this + 73) = 0;
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v36 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v37);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v36, 4069LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
                           v7);
  }
  return result;
}

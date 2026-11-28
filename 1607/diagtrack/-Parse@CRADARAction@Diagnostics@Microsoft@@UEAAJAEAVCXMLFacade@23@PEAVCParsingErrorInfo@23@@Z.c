/*
 * XREFs of ?Parse@CRADARAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180134F30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800471CC (--$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800870CC (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x1800C068C (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FEFC (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801104DC (-IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CRADARAction::Parse(
        Microsoft::Diagnostics::CRADARAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v6; // r14d
  unsigned int Element; // ebx
  const char *v8; // r9
  int CurrentElementName; // eax
  unsigned int v10; // ebx
  __int64 result; // rax
  __int64 *v12; // rcx
  bool v13; // bl
  int InnerText; // eax
  unsigned int v15; // ebx
  int v16; // eax
  unsigned int v17; // ebx
  __int64 *v18; // rcx
  bool v19; // bl
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // eax
  unsigned int v23; // ebx
  __int64 *CurrentFilePosition; // rax
  int v25; // eax
  unsigned int v26; // ebx
  __int64 *v27; // rax
  char v28; // [rsp+20h] [rbp-A8h]
  int v29; // [rsp+30h] [rbp-98h] BYREF
  __int64 v30; // [rsp+38h] [rbp-90h]
  _QWORD v31[4]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v32[3]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v33; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v30 = -2LL;
  try
  {
    v6 = 0;
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
    {
      v25 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v26 = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
          (const char *)(unsigned int)v25);
        return v26;
      }
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        if ( Element )
          break;
        v31[3] = 7LL;
        v31[2] = 0LL;
        LOWORD(v31[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v31);
        v10 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x95,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy(v31, 1, 0LL);
          return v10;
        }
        std::wstring::wstring((char *)v32, (char *)L"processid");
        v12 = v32;
        if ( v33 >= 8 )
          v12 = (__int64 *)v32[0];
        v13 = (unsigned int)_o__wcsicmp(v12) == 0;
        std::wstring::_Tidy(v32, 1, 0LL);
        if ( v13 )
        {
          InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 9);
          v15 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x99,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy(v31, 1, 0LL);
            return v15;
          }
          Microsoft::Diagnostics::Utils::TrimString((_QWORD *)this + 9);
          v16 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v17 = v16;
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x9C,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
              (const char *)(unsigned int)v16);
            std::wstring::_Tidy(v31, 1, 0LL);
            return v17;
          }
          ++v6;
        }
        else
        {
          std::wstring::wstring((char *)v32, (char *)L"waittimemin");
          v18 = v32;
          if ( v33 >= 8 )
            v18 = (__int64 *)v32[0];
          v19 = (unsigned int)_o__wcsicmp(v18) == 0;
          std::wstring::_Tidy(v32, 1, 0LL);
          if ( !v19 )
          {
            if ( a3 )
            {
              CurrentFilePosition = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v29);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(
                (__int64)a3,
                700,
                *CurrentFilePosition,
                0xFA0u,
                (char)L"radaraction");
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xB2,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy(v31, 1, 0LL);
            return 2147944010LL;
          }
          v33 = 7LL;
          v32[2] = 0LL;
          LOWORD(v32[0]) = 0;
          v20 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, v32);
          v21 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA3,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
              (const char *)(unsigned int)v20);
            std::wstring::_Tidy(v32, 1, 0LL);
            std::wstring::_Tidy(v31, 1, 0LL);
            return v21;
          }
          *((_QWORD *)this + 13) = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(v32);
          *((_BYTE *)this + 112) = 1;
          v22 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v23 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA8,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
              (const char *)(unsigned int)v22);
            std::wstring::_Tidy(v32, 1, 0LL);
            std::wstring::_Tidy(v31, 1, 0LL);
            return v23;
          }
          std::wstring::_Tidy(v32, 1, 0LL);
        }
        std::wstring::_Tidy(v31, 1, 0LL);
      }
      if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
          (const char *)Element);
        return Element;
      }
      if ( v6 == 1 )
        goto LABEL_35;
    }
    if ( a3 )
    {
      v27 = (__int64 *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v29);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError((__int64)a3, 700, *v27, 0xFA0u, v28);
    }
LABEL_35:
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC8,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
                           v8);
  }
  return result;
}

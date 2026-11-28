/*
 * XREFs of ?Parse@CFileInfoFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800E7F80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x1800C068C (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ?ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FilterComparisonOperator@23@@Z @ 0x1800E354C (-ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FEFC (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CFileInfoFilter::Parse(
        Microsoft::Diagnostics::CFileInfoFilter *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int Element; // ebx
  const char *v7; // r9
  int *v8; // rcx
  bool v9; // bl
  int InnerText; // eax
  unsigned int v11; // ebx
  __int64 result; // rax
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // r15d
  int *v16; // rcx
  bool v17; // bl
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // r12d
  int *v23; // rcx
  bool v24; // bl
  int v25; // eax
  unsigned int v26; // ebx
  _DWORD *CurrentFilePosition; // rax
  int v28; // eax
  unsigned int v29; // ebx
  int *v30; // rcx
  bool v31; // bl
  int v32; // eax
  unsigned int v33; // ebx
  _DWORD *v34; // rax
  int v35; // eax
  unsigned int v36; // ebx
  int v37; // r13d
  _DWORD *v38; // rax
  _DWORD *v39; // rax
  int v40; // [rsp+30h] [rbp-98h] BYREF
  __int64 v41; // [rsp+38h] [rbp-90h]
  int v42[4]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v43; // [rsp+50h] [rbp-78h]
  unsigned __int64 v44; // [rsp+58h] [rbp-70h]
  _QWORD v45[4]; // [rsp+60h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v41 = -2LL;
  try
  {
    v15 = 0;
    v22 = 0;
    v40 = 0;
    v37 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v45[3] = 7LL;
      v45[2] = 0LL;
      LOWORD(v45[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v45);
      std::wstring::wstring((char *)v42, (char *)L"filename");
      v8 = v42;
      if ( v44 >= 8 )
        v8 = *(int **)v42;
      v9 = (unsigned int)_o__wcsicmp(v8) == 0;
      std::wstring::_Tidy(v42, 1, 0LL);
      if ( v9 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 56);
        v11 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB8,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy(v45, 1, 0LL);
          return v11;
        }
        v13 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB9,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
            (const char *)(unsigned int)v13);
          std::wstring::_Tidy(v45, 1, 0LL);
          return v14;
        }
        ++v15;
      }
      else
      {
        std::wstring::wstring((char *)v42, (char *)L"value");
        v16 = v42;
        if ( v44 >= 8 )
          v16 = *(int **)v42;
        v17 = (unsigned int)_o__wcsicmp(v16) == 0;
        std::wstring::_Tidy(v42, 1, 0LL);
        if ( v17 )
        {
          v18 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 88);
          v19 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xBF,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
              (const char *)(unsigned int)v18);
            std::wstring::_Tidy(v45, 1, 0LL);
            return v19;
          }
          v20 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v21 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC0,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
              (const char *)(unsigned int)v20);
            std::wstring::_Tidy(v45, 1, 0LL);
            return v21;
          }
          ++v22;
        }
        else
        {
          std::wstring::wstring((char *)v42, (char *)L"property");
          v23 = v42;
          if ( v44 >= 8 )
            v23 = *(int **)v42;
          v24 = (unsigned int)_o__wcsicmp(v23) == 0;
          std::wstring::_Tidy(v42, 1, 0LL);
          if ( v24 )
          {
            v44 = 7LL;
            v43 = 0LL;
            LOWORD(v42[0]) = 0;
            v25 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, v42);
            v26 = v25;
            if ( v25 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xC7,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)(unsigned int)v25);
              std::wstring::_Tidy(v42, 1, 0LL);
              std::wstring::_Tidy(v45, 1, 0LL);
              return v26;
            }
            if ( (*(int (__fastcall **)(Microsoft::Diagnostics::CFileInfoFilter *, int *, char *))(*(_QWORD *)this + 32LL))(
                   this,
                   v42,
                   (char *)this + 120) < 0 )
            {
              if ( a3 )
              {
                CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v40);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)CurrentFilePosition, 4012LL);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xCF,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy(v42, 1, 0LL);
              std::wstring::_Tidy(v45, 1, 0LL);
              return 2147944010LL;
            }
            v28 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v29 = v28;
            if ( v28 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xD1,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)(unsigned int)v28);
              std::wstring::_Tidy(v42, 1, 0LL);
              std::wstring::_Tidy(v45, 1, 0LL);
              return v29;
            }
            ++v40;
          }
          else
          {
            std::wstring::wstring((char *)v42, (char *)L"operation");
            v30 = v42;
            if ( v44 >= 8 )
              v30 = *(int **)v42;
            v31 = (unsigned int)_o__wcsicmp(v30) == 0;
            std::wstring::_Tidy(v42, 1, 0LL);
            if ( !v31 )
            {
              if ( a3 )
              {
                v38 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v40);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v38, 4000LL);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xEE,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy(v45, 1, 0LL);
              return 2147944010LL;
            }
            v44 = 7LL;
            v43 = 0LL;
            LOWORD(v42[0]) = 0;
            v32 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, v42);
            v33 = v32;
            if ( v32 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xD8,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)(unsigned int)v32);
              std::wstring::_Tidy(v42, 1, 0LL);
              std::wstring::_Tidy(v45, 1, 0LL);
              return v33;
            }
            if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToOperation(v42, (_DWORD *)this + 31) < 0 )
            {
              if ( a3 )
              {
                v34 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v40);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v34, 4013LL);
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xE0,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy(v42, 1, 0LL);
              std::wstring::_Tidy(v45, 1, 0LL);
              return 2147944010LL;
            }
            v35 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v36 = v35;
            if ( v35 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xE2,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                (const char *)(unsigned int)v35);
              std::wstring::_Tidy(v42, 1, 0LL);
              std::wstring::_Tidy(v45, 1, 0LL);
              return v36;
            }
            ++v37;
          }
          std::wstring::_Tidy(v42, 1, 0LL);
        }
      }
      std::wstring::_Tidy(v45, 1, 0LL);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v15 == 1 && v22 == 1 && v40 == 1 && v37 == 1 )
      {
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v39 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v40);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v39, 4014LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x102,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                           v7);
  }
  return result;
}

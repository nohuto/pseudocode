/*
 * XREFs of ?Parse@CSetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800EA160
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180044100 (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004E310 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004E780 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180051F20 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056C50 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ConvertStringToRegistryType@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180056EF0 (-ConvertStringToRegistryType@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?GetHiveFromString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEAPEAUHKEY__@@@Z @ 0x180071060 (-GetHiveFromString@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x18007C150 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?StoreValueData@CSetRegKeyAction@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800EAC08 (-StoreValueData@CSetRegKeyAction@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$char_traits@.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CSetRegKeyAction::Parse(
        Microsoft::Diagnostics::CSetRegKeyAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int Element; // eax
  unsigned int v7; // ebx
  int CurrentElementName; // eax
  unsigned int v9; // ebx
  wil *v10; // rcx
  __int64 result; // rax
  const wchar_t *v12; // rdx
  const wchar_t *v13; // rcx
  bool v14; // bl
  int InnerText; // eax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  const wchar_t *v19; // rdx
  const wchar_t *v20; // rcx
  bool v21; // bl
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // r12d
  int v27; // r14d
  const wchar_t *v28; // rdx
  const wchar_t *v29; // rcx
  bool v30; // bl
  int v31; // eax
  unsigned int v32; // ebx
  int v33; // eax
  unsigned int v34; // ebx
  const wchar_t *v35; // rdx
  const wchar_t *v36; // rcx
  bool v37; // bl
  int v38; // eax
  unsigned int v39; // ebx
  int v40; // eax
  unsigned int v41; // ebx
  const wchar_t *v42; // rdx
  const wchar_t *v43; // rcx
  bool v44; // bl
  int v45; // eax
  unsigned int v46; // ebx
  int v47; // eax
  unsigned int v48; // ebx
  int v49; // r13d
  __int64 v50; // [rsp+30h] [rbp-C8h]
  __int64 v51; // [rsp+30h] [rbp-C8h]
  int v52; // [rsp+30h] [rbp-C8h]
  __int64 v53; // [rsp+30h] [rbp-C8h]
  __int64 v54; // [rsp+30h] [rbp-C8h]
  unsigned int v55; // [rsp+30h] [rbp-C8h]
  int v56; // [rsp+38h] [rbp-C0h] BYREF
  int v57; // [rsp+40h] [rbp-B8h]
  __int64 v58; // [rsp+48h] [rbp-B0h]
  wchar_t *String1[2]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v60; // [rsp+60h] [rbp-98h]
  unsigned __int64 v61; // [rsp+68h] [rbp-90h]
  wchar_t *String2[3]; // [rsp+70h] [rbp-88h] BYREF
  unsigned __int64 v63; // [rsp+88h] [rbp-70h]
  void *v64[4]; // [rsp+90h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v58 = -2LL;
  try
  {
    v56 = 0;
    v26 = 0;
    v27 = 0;
    v57 = 0;
    v52 = 0;
    v49 = 0;
    v64[3] = (void *)7;
    v64[2] = 0LL;
    LOWORD(v64[0]) = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v7 = Element;
      if ( Element )
        break;
      v63 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (void **)String2);
      v9 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x8E,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        std::wstring::_Tidy(v64, 1, 0LL);
        return v9;
      }
      std::wstring::wstring((void **)String1, (void **)L"hive");
      v12 = (const wchar_t *)String2;
      if ( v63 >= 8 )
        v12 = String2[0];
      v13 = (const wchar_t *)String1;
      if ( v61 >= 8 )
        v13 = String1[0];
      v14 = _wcsicmp(v13, v12) == 0;
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      if ( v14 )
      {
        v61 = 7LL;
        v60 = 0LL;
        LOWORD(String1[0]) = 0;
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
        v16 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x93,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          std::wstring::_Tidy(v64, 1, 0LL);
          return v16;
        }
        if ( (int)Microsoft::Diagnostics::Utils::GetHiveFromString((wchar_t *)String1, 1, (_QWORD *)this + 23) < 0 )
        {
          if ( a3 )
          {
            v50 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v56);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v50, 4070LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x9B,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          std::wstring::_Tidy(v64, 1, 0LL);
          return 2147944010LL;
        }
        v17 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x9E,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
            (const char *)(unsigned int)v17);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          std::wstring::_Tidy(v64, 1, 0LL);
          return v18;
        }
        ++v56;
LABEL_53:
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        goto LABEL_64;
      }
      std::wstring::wstring((void **)String1, (void **)L"keyname");
      v19 = (const wchar_t *)String2;
      if ( v63 >= 8 )
        v19 = String2[0];
      v20 = (const wchar_t *)String1;
      if ( v61 >= 8 )
        v20 = String1[0];
      v21 = _wcsicmp(v20, v19) == 0;
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      if ( v21 )
      {
        v22 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 15);
        v23 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xA4,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
            (const char *)(unsigned int)v22);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          std::wstring::_Tidy(v64, 1, 0LL);
          return v23;
        }
        Microsoft::Diagnostics::Utils::TrimString((_QWORD *)this + 15);
        v24 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xA6,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
            (const char *)(unsigned int)v24);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          std::wstring::_Tidy(v64, 1, 0LL);
          return v25;
        }
        ++v26;
        v27 = v57;
      }
      else
      {
        std::wstring::wstring((void **)String1, (void **)L"valuename");
        v28 = (const wchar_t *)String2;
        if ( v63 >= 8 )
          v28 = String2[0];
        v29 = (const wchar_t *)String1;
        if ( v61 >= 8 )
          v29 = String1[0];
        v30 = _wcsicmp(v29, v28) == 0;
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        if ( v30 )
        {
          v31 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)this + 19);
          v32 = v31;
          if ( v31 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xAC,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
              (const char *)(unsigned int)v31);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            std::wstring::_Tidy(v64, 1, 0LL);
            return v32;
          }
          Microsoft::Diagnostics::Utils::TrimString((_QWORD *)this + 19);
          v33 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v34 = v33;
          if ( v33 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xAE,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
              (const char *)(unsigned int)v33);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            std::wstring::_Tidy(v64, 1, 0LL);
            return v34;
          }
          v27 = ++v57;
        }
        else
        {
          std::wstring::wstring((void **)String1, (void **)L"valuetype");
          v35 = (const wchar_t *)String2;
          if ( v63 >= 8 )
            v35 = String2[0];
          v36 = (const wchar_t *)String1;
          if ( v61 >= 8 )
            v36 = String1[0];
          v37 = _wcsicmp(v36, v35) == 0;
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          if ( v37 )
          {
            v61 = 7LL;
            v60 = 0LL;
            LOWORD(String1[0]) = 0;
            v38 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)String1);
            v39 = v38;
            if ( v38 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xB5,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
                (const char *)(unsigned int)v38);
              std::wstring::_Tidy((void **)String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              std::wstring::_Tidy(v64, 1, 0LL);
              return v39;
            }
            if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToRegistryType(
                        (wchar_t *)String1,
                        (_DWORD *)this + 48) < 0 )
            {
              if ( a3 )
              {
                v51 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v56);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v51, 4071LL);
              }
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xBE,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy((void **)String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              std::wstring::_Tidy(v64, 1, 0LL);
              return 2147944010LL;
            }
            v40 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v41 = v40;
            if ( v40 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xC0,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
                (const char *)(unsigned int)v40);
              std::wstring::_Tidy((void **)String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              std::wstring::_Tidy(v64, 1, 0LL);
              return v41;
            }
            ++v52;
            goto LABEL_53;
          }
          std::wstring::wstring((void **)String1, (void **)L"value");
          v42 = (const wchar_t *)String2;
          if ( v63 >= 8 )
            v42 = String2[0];
          v43 = (const wchar_t *)String1;
          if ( v61 >= 8 )
            v43 = String1[0];
          v44 = _wcsicmp(v43, v42) == 0;
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          if ( !v44 )
          {
            if ( a3 )
            {
              v53 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v56);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v53, 4000LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xD4,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            std::wstring::_Tidy(v64, 1, 0LL);
            return 2147944010LL;
          }
          v45 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)v64);
          v46 = v45;
          if ( v45 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xC6,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
              (const char *)(unsigned int)v45);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            std::wstring::_Tidy(v64, 1, 0LL);
            return v46;
          }
          v47 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v48 = v47;
          if ( v47 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xC8,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
              (const char *)(unsigned int)v47);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            std::wstring::_Tidy(v64, 1, 0LL);
            return v48;
          }
          ++v49;
        }
      }
LABEL_64:
      std::wstring::_Tidy((void **)String2, 1, 0LL);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v56 == 1 && v26 == 1 && v27 == 1 && v52 == 1 && v49 == 1 )
      {
        Microsoft::Diagnostics::CSetRegKeyAction::StoreValueData(this, v64);
        std::wstring::_Tidy(v64, 1, 0LL);
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v54 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v56);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v54, 4072LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xE1,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy(v64, 1, 0LL);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xD8,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
        (const char *)Element);
      std::wstring::_Tidy(v64, 1, 0LL);
      result = v7;
    }
  }
  catch ( ... )
  {
    v55 = wil::ResultFromCaughtException(v10);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      232LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
      (const char *)v55);
    return v55;
  }
  return result;
}

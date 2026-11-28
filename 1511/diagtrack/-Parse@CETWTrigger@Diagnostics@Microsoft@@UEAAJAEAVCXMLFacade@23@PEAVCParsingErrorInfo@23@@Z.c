/*
 * XREFs of ?Parse@CETWTrigger@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180055EA0
 * Callers:
 *     ?ParseTriggers@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18004A5D0 (-ParseTriggers@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingSta.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004E310 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004E780 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180051F20 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x1800528E0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056C50 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_Eos@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180059670 (-_Eos@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005B49C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x18007C150 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CETWTrigger::Parse(
        CLSID *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v8; // ebx
  wil *v9; // rcx
  __int64 result; // rax
  _OWORD *p_String1; // rax
  _WORD *v12; // rax
  const wchar_t *v13; // rdx
  const wchar_t *v14; // rcx
  bool v15; // bl
  int InnerText; // eax
  unsigned int v17; // ebx
  const OLECHAR *v18; // rcx
  HRESULT v19; // ebx
  int v20; // eax
  unsigned int v21; // ebx
  const wchar_t *v22; // rdx
  bool v23; // bl
  int v24; // eax
  unsigned int v25; // ebx
  const wchar_t *v26; // rcx
  int v27; // eax
  unsigned int v28; // ebx
  int v29; // r12d
  const wchar_t *v30; // rdx
  bool v31; // bl
  int v32; // eax
  unsigned int v33; // ebx
  const wchar_t *v34; // rcx
  int v35; // eax
  unsigned int v36; // ebx
  int v37; // r15d
  _OWORD *v38; // rax
  _WORD *v39; // rax
  const wchar_t *v40; // rdx
  const wchar_t *v41; // rcx
  bool v42; // bl
  int v43; // eax
  unsigned int v44; // ebx
  const wchar_t *v45; // rcx
  int v46; // eax
  unsigned int v47; // ebx
  int v48; // r13d
  const wchar_t *v49; // rdx
  const wchar_t *v50; // rcx
  bool v51; // bl
  int v52; // eax
  unsigned int v53; // ebx
  const wchar_t *v54; // rax
  int v55; // eax
  unsigned int v56; // ebx
  const wchar_t *v57; // rbx
  const wchar_t *v58; // rax
  int v59; // eax
  unsigned int v60; // ebx
  int v61; // eax
  unsigned int v62; // ebx
  int v63; // eax
  unsigned int v64; // ebx
  int v65; // eax
  unsigned int v66; // ebx
  int v67; // eax
  unsigned int v68; // ebx
  int v69; // [rsp+20h] [rbp-A8h]
  __int64 v70; // [rsp+30h] [rbp-98h]
  int v71; // [rsp+30h] [rbp-98h]
  __int64 v72; // [rsp+30h] [rbp-98h]
  __int64 v73; // [rsp+30h] [rbp-98h]
  __int64 v74; // [rsp+30h] [rbp-98h]
  __int64 v75; // [rsp+30h] [rbp-98h]
  unsigned int v76; // [rsp+30h] [rbp-98h]
  _BYTE v77[8]; // [rsp+38h] [rbp-90h] BYREF
  __int64 v78; // [rsp+40h] [rbp-88h]
  wchar_t *String1; // [rsp+48h] [rbp-80h] BYREF
  int v80; // [rsp+50h] [rbp-78h]
  wchar_t v81; // [rsp+54h] [rbp-74h]
  __int16 v82; // [rsp+56h] [rbp-72h]
  __int64 v83; // [rsp+58h] [rbp-70h]
  unsigned __int64 v84; // [rsp+60h] [rbp-68h]
  wchar_t *String2[3]; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v86; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v78 = -2LL;
  try
  {
    v71 = 0;
    v29 = 0;
    v37 = 0;
    v48 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v86 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, (void **)String2);
      v8 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x16E,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v8;
      }
      v84 = 7LL;
      v83 = 0LL;
      LOWORD(String1) = 0;
      std::wstring::_Copy((const void **)&String1, 8uLL, 0LL);
      p_String1 = &String1;
      if ( v84 >= 8 )
        p_String1 = String1;
      *p_String1 = *(_OWORD *)L"provider";
      v83 = 8LL;
      v12 = &String1;
      if ( v84 >= 8 )
        v12 = String1;
      v12[8] = 0;
      v13 = (const wchar_t *)String2;
      if ( v86 >= 8 )
        v13 = String2[0];
      v14 = (const wchar_t *)&String1;
      if ( v84 >= 8 )
        v14 = String1;
      v15 = _wcsicmp(v14, v13) == 0;
      if ( v84 >= 8 )
        operator delete(String1);
      if ( v15 )
      {
        v84 = 7LL;
        v83 = 0LL;
        LOWORD(String1) = 0;
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)&String1);
        v17 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x173,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy((void **)&String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v17;
        }
        v18 = (const OLECHAR *)&String1;
        if ( v84 >= 8 )
          v18 = (const OLECHAR *)String1;
        v19 = CLSIDFromString(v18, this + 19);
        if ( v19 < 0 )
        {
          if ( a3 )
          {
            v70 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v77);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 300LL, v70, 4009LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x17D,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
            (const char *)(unsigned int)v19);
          std::wstring::_Tidy((void **)&String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return (unsigned int)v19;
        }
        v20 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v21 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x180,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
            (const char *)(unsigned int)v20);
          std::wstring::_Tidy((void **)&String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v21;
        }
        ++v71;
        goto LABEL_69;
      }
      v84 = 7LL;
      LODWORD(String1) = *(_DWORD *)L"id";
      v83 = 2LL;
      WORD2(String1) = 0;
      v22 = (const wchar_t *)String2;
      if ( v86 >= 8 )
        v22 = String2[0];
      v23 = _wcsicmp((const wchar_t *)&String1, v22) == 0;
      if ( v84 >= 8 )
        operator delete(String1);
      if ( v23 )
      {
        v84 = 7LL;
        v83 = 0LL;
        LOWORD(String1) = 0;
        v24 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)&String1);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x187,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
            (const char *)(unsigned int)v24);
          std::wstring::_Tidy((void **)&String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v25;
        }
        v26 = (const wchar_t *)&String1;
        if ( v84 >= 8 )
          v26 = String1;
        this[20].Data1 = _wcstoui64(v26, 0LL, 0);
        v27 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v28 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x18B,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
            (const char *)(unsigned int)v27);
          std::wstring::_Tidy((void **)&String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v28;
        }
        ++v29;
LABEL_69:
        if ( v84 >= 8 )
          operator delete(String1);
        goto LABEL_92;
      }
      v84 = 7LL;
      String1 = *(wchar_t **)L"version";
      v80 = *(_DWORD *)L"ion";
      v81 = aVersion[6];
      v83 = 7LL;
      v82 = 0;
      v30 = (const wchar_t *)String2;
      if ( v86 >= 8 )
        v30 = String2[0];
      v31 = _wcsicmp((const wchar_t *)&String1, v30) == 0;
      if ( v84 >= 8 )
        operator delete(String1);
      v84 = 7LL;
      if ( v31 )
      {
        v83 = 0LL;
        LOWORD(String1) = 0;
        v32 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)&String1);
        v33 = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x192,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
            (const char *)(unsigned int)v32);
          std::wstring::_Tidy((void **)&String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v33;
        }
        v34 = (const wchar_t *)&String1;
        if ( v84 >= 8 )
          v34 = String1;
        *(_DWORD *)&this[20].Data2 = _wcstoui64(v34, 0LL, 0);
        v35 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v36 = v35;
        if ( v35 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x196,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
            (const char *)(unsigned int)v35);
          std::wstring::_Tidy((void **)&String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v36;
        }
        ++v37;
        goto LABEL_69;
      }
      v83 = 0LL;
      LOWORD(String1) = 0;
      std::wstring::_Copy((const void **)&String1, 8uLL, 0LL);
      v38 = &String1;
      if ( v84 >= 8 )
        v38 = String1;
      *v38 = *(_OWORD *)L"keywords";
      v83 = 8LL;
      v39 = &String1;
      if ( v84 >= 8 )
        v39 = String1;
      v39[8] = 0;
      v40 = (const wchar_t *)String2;
      if ( v86 >= 8 )
        v40 = String2[0];
      v41 = (const wchar_t *)&String1;
      if ( v84 >= 8 )
        v41 = String1;
      v42 = _wcsicmp(v41, v40) == 0;
      if ( v84 >= 8 )
        operator delete(String1);
      if ( v42 )
      {
        v84 = 7LL;
        v83 = 0LL;
        LOWORD(String1) = 0;
        v43 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)&String1);
        v44 = v43;
        if ( v43 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x19D,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
            (const char *)(unsigned int)v43);
          std::wstring::_Tidy((void **)&String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v44;
        }
        v45 = (const wchar_t *)&String1;
        if ( v84 >= 8 )
          v45 = String1;
        *(_QWORD *)this[20].Data4 = _wcstoui64(v45, 0LL, 0);
        v46 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v47 = v46;
        if ( v46 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1A1,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
            (const char *)(unsigned int)v46);
          std::wstring::_Tidy((void **)&String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v47;
        }
        ++v48;
        goto LABEL_69;
      }
      std::wstring::wstring((void **)&String1, (void **)L"level");
      v49 = (const wchar_t *)String2;
      if ( v86 >= 8 )
        v49 = String2[0];
      v50 = (const wchar_t *)&String1;
      if ( v84 >= 8 )
        v50 = String1;
      v51 = _wcsicmp(v50, v49) == 0;
      std::wstring::_Tidy((void **)&String1, 1, 0LL);
      if ( v51 )
      {
        v83 = 0LL;
        v84 = 7LL;
        std::wstring::_Eos(&String1, 0LL);
        v52 = Microsoft::Diagnostics::CXMLFacade::GetInnerText((__int64)a2, (__int64 *)&String1);
        v53 = v52;
        if ( v52 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1A8,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
            (const char *)(unsigned int)v52);
          std::wstring::_Tidy((void **)&String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v53;
        }
        v54 = (const wchar_t *)std::wstring::c_str(&String1);
        LOBYTE(this[21].Data1) = _wcstoui64(v54, 0LL, 0);
        v55 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v56 = v55;
        if ( v55 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1AC,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
            (const char *)(unsigned int)v55);
          std::wstring::_Tidy((void **)&String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v56;
        }
        std::wstring::_Tidy((void **)&String1, 1, 0LL);
        goto LABEL_92;
      }
      std::wstring::wstring((void **)&String1, (void **)L"data");
      v57 = (const wchar_t *)std::wstring::c_str(String2);
      v58 = (const wchar_t *)std::wstring::c_str(&String1);
      LOBYTE(v57) = _wcsicmp(v58, v57) == 0;
      std::wstring::_Tidy((void **)&String1, 1, 0LL);
      if ( !(_BYTE)v57 )
      {
        if ( a3 )
        {
          std::wstring::c_str(String2);
          v72 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v77);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 300LL, v72, 4000LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1C4,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return 2147944010LL;
      }
      v59 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v60 = v59;
      if ( v59 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1B4,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
          (const char *)(unsigned int)v59);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v60;
      }
      v61 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v62 = v61;
      if ( v61 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1B5,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
          (const char *)(unsigned int)v61);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v62;
      }
      v63 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v64 = v63;
      if ( v63 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1B6,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
          (const char *)(unsigned int)v63);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v64;
      }
      v65 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v66 = v65;
      if ( v65 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1B7,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
          (const char *)(unsigned int)v65);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v66;
      }
      v67 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v68 = v67;
      if ( v67 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1BA,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
          (const char *)(unsigned int)v67);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v68;
      }
LABEL_92:
      if ( v86 >= 8 )
        operator delete(String2[0]);
    }
    v9 = (wil *)(Element + 0x80000000);
    if ( (int)v9 >= 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1C8,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
        (const char *)Element);
      return Element;
    }
    if ( v71 == 1 && v48 == 1 )
    {
      if ( !v29 )
      {
        BYTE1(this[21].Data1) = 1;
        if ( v37 )
        {
          if ( a3 )
          {
            v73 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v77);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 300LL, v73, 4010LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1E2,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
            (const char *)0x8007064ALL);
          return 2147944010LL;
        }
        return 0LL;
      }
      BYTE1(this[21].Data1) = 0;
      if ( v29 == 1 && v37 == 1 )
        return 0LL;
      if ( a3 )
      {
        v74 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v77);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 300LL, v74, 4010LL);
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1EF,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
        (const char *)0x8007064ALL);
      result = 2147944010LL;
    }
    else
    {
      if ( a3 )
      {
        v75 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v77);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 300LL, v75, 4010LL);
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1D5,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
        (const char *)0x8007064ALL);
      result = 2147944010LL;
    }
  }
  catch ( ... )
  {
    v76 = wil::ResultFromCaughtException(v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F5,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
      (const char *)v76,
      v69);
    return v76;
  }
  return result;
}

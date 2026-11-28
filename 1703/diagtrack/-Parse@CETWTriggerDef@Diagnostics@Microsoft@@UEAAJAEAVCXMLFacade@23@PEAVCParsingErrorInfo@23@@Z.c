/*
 * XREFs of ?Parse@CETWTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180158910
 * Callers:
 *     <none>
 * Callees:
 *     ??$ToUIntT@G@String@Utils@Diagnostics@Microsoft@@SAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001953C (--$ToUIntT@G@String@Utils@Diagnostics@Microsoft@@SAGAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180047140 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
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

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CETWTriggerDef::Parse(
        Microsoft::Diagnostics::CETWTriggerDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int Element; // ebx
  unsigned __int64 v7; // r9
  int CurrentElementName; // eax
  unsigned int v9; // ebx
  __int64 result; // rax
  _QWORD *v11; // rdx
  LPCOLESTR *v12; // rcx
  bool v13; // bl
  int InnerText; // eax
  unsigned int v15; // ebx
  const OLECHAR *v16; // rcx
  HRESULT v17; // ebx
  _DWORD *CurrentFilePosition; // rax
  int v19; // eax
  unsigned int v20; // ebx
  _QWORD *v21; // rdx
  LPCOLESTR *v22; // rcx
  bool v23; // bl
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // r15d
  _QWORD *v29; // rdx
  LPCOLESTR *v30; // rcx
  bool v31; // bl
  int v32; // eax
  unsigned int v33; // ebx
  int v34; // eax
  unsigned int v35; // ebx
  int v36; // r12d
  _QWORD *v37; // rdx
  LPCOLESTR *v38; // rcx
  bool v39; // bl
  int v40; // eax
  unsigned int v41; // ebx
  int v42; // eax
  unsigned int v43; // ebx
  int v44; // r13d
  _QWORD *v45; // rdx
  LPCOLESTR *v46; // rcx
  bool v47; // bl
  int v48; // eax
  unsigned int v49; // ebx
  int v50; // eax
  unsigned int v51; // ebx
  _QWORD *v52; // rdx
  LPCOLESTR *v53; // rcx
  bool v54; // bl
  int v55; // eax
  unsigned int v56; // ebx
  int v57; // eax
  unsigned int v58; // ebx
  int v59; // eax
  unsigned int v60; // ebx
  int v61; // eax
  unsigned int v62; // ebx
  int v63; // eax
  unsigned int v64; // ebx
  _DWORD *v65; // rax
  char *v66; // rdx
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // rcx
  __int64 v70; // rcx
  const WCHAR *v71; // rax
  void **v72; // rax
  _DWORD *v73; // rax
  _DWORD *v74; // rax
  _DWORD *v75; // rax
  int v76; // [rsp+30h] [rbp-98h] BYREF
  __int64 v77; // [rsp+38h] [rbp-90h]
  LPCOLESTR lpsz[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v79; // [rsp+50h] [rbp-78h]
  unsigned __int64 v80; // [rsp+58h] [rbp-70h]
  _QWORD v81[3]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v82; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v77 = -2LL;
  try
  {
    v76 = 0;
    v28 = 0;
    v36 = 0;
    v44 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v81[2] = 0LL;
      v82 = 7LL;
      LOWORD(v81[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v81);
      v9 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x92,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate_only((__int64)v81);
        return v9;
      }
      std::wstring::wstring((const void **)lpsz, L"provider");
      v11 = v81;
      if ( v82 >= 8 )
        v11 = (_QWORD *)v81[0];
      v12 = lpsz;
      if ( v80 >= 8 )
        v12 = (LPCOLESTR *)lpsz[0];
      v13 = (unsigned int)_o__wcsicmp(v12, v11) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)lpsz);
      if ( v13 )
      {
        v79 = 0LL;
        v80 = 7LL;
        LOWORD(lpsz[0]) = 0;
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, lpsz);
        v15 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x97,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)InnerText);
          std::wstring::_Tidy_deallocate_only((__int64)lpsz);
          std::wstring::_Tidy_deallocate_only((__int64)v81);
          return v15;
        }
        v16 = (const OLECHAR *)lpsz;
        if ( v80 >= 8 )
          v16 = lpsz[0];
        v17 = CLSIDFromString(v16, (LPCLSID)((char *)this + 40));
        if ( v17 < 0 )
        {
          if ( a3 )
          {
            CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v76);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 300LL, *(_QWORD *)CurrentFilePosition, 4009LL);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA1,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v17);
          std::wstring::_Tidy_deallocate_only((__int64)lpsz);
          std::wstring::_Tidy_deallocate_only((__int64)v81);
          return (unsigned int)v17;
        }
        v19 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xA4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v19);
          std::wstring::_Tidy_deallocate_only((__int64)lpsz);
          std::wstring::_Tidy_deallocate_only((__int64)v81);
          return v20;
        }
        ++v76;
        goto LABEL_75;
      }
      std::wstring::wstring((const void **)lpsz, L"id");
      v21 = v81;
      if ( v82 >= 8 )
        v21 = (_QWORD *)v81[0];
      v22 = lpsz;
      if ( v80 >= 8 )
        v22 = (LPCOLESTR *)lpsz[0];
      v23 = (unsigned int)_o__wcsicmp(v22, v21) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)lpsz);
      if ( v23 )
      {
        v79 = 0LL;
        v80 = 7LL;
        LOWORD(lpsz[0]) = 0;
        v24 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, lpsz);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xAB,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v24);
          std::wstring::_Tidy_deallocate_only((__int64)lpsz);
          std::wstring::_Tidy_deallocate_only((__int64)v81);
          return v25;
        }
        *((_DWORD *)this + 14) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(lpsz);
        v26 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v27 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xAF,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v26);
          std::wstring::_Tidy_deallocate_only((__int64)lpsz);
          std::wstring::_Tidy_deallocate_only((__int64)v81);
          return v27;
        }
        ++v28;
LABEL_75:
        std::wstring::_Tidy_deallocate_only((__int64)lpsz);
        goto LABEL_76;
      }
      std::wstring::wstring((const void **)lpsz, L"version");
      v29 = v81;
      if ( v82 >= 8 )
        v29 = (_QWORD *)v81[0];
      v30 = lpsz;
      if ( v80 >= 8 )
        v30 = (LPCOLESTR *)lpsz[0];
      v31 = (unsigned int)_o__wcsicmp(v30, v29) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)lpsz);
      if ( v31 )
      {
        v79 = 0LL;
        v80 = 7LL;
        LOWORD(lpsz[0]) = 0;
        v32 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, lpsz);
        v33 = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xB6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v32);
          std::wstring::_Tidy_deallocate_only((__int64)lpsz);
          std::wstring::_Tidy_deallocate_only((__int64)v81);
          return v33;
        }
        *((_DWORD *)this + 15) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(lpsz);
        v34 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v35 = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xBA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v34);
          std::wstring::_Tidy_deallocate_only((__int64)lpsz);
          std::wstring::_Tidy_deallocate_only((__int64)v81);
          return v35;
        }
        ++v36;
        goto LABEL_75;
      }
      std::wstring::wstring((const void **)lpsz, L"keywords");
      v37 = v81;
      if ( v82 >= 8 )
        v37 = (_QWORD *)v81[0];
      v38 = lpsz;
      if ( v80 >= 8 )
        v38 = (LPCOLESTR *)lpsz[0];
      v39 = (unsigned int)_o__wcsicmp(v38, v37) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)lpsz);
      if ( v39 )
      {
        v79 = 0LL;
        v80 = 7LL;
        LOWORD(lpsz[0]) = 0;
        v40 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, lpsz);
        v41 = v40;
        if ( v40 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xC1,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v40);
          std::wstring::_Tidy_deallocate_only((__int64)lpsz);
          std::wstring::_Tidy_deallocate_only((__int64)v81);
          return v41;
        }
        *((_QWORD *)this + 8) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned short>(lpsz);
        v42 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v43 = v42;
        if ( v42 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xC5,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v42);
          std::wstring::_Tidy_deallocate_only((__int64)lpsz);
          std::wstring::_Tidy_deallocate_only((__int64)v81);
          return v43;
        }
        ++v44;
        goto LABEL_75;
      }
      std::wstring::wstring((const void **)lpsz, L"level");
      v45 = v81;
      if ( v82 >= 8 )
        v45 = (_QWORD *)v81[0];
      v46 = lpsz;
      if ( v80 >= 8 )
        v46 = (LPCOLESTR *)lpsz[0];
      v47 = (unsigned int)_o__wcsicmp(v46, v45) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)lpsz);
      if ( v47 )
      {
        v79 = 0LL;
        v80 = 7LL;
        LOWORD(lpsz[0]) = 0;
        v48 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, lpsz);
        v49 = v48;
        if ( v48 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xCC,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v48);
          std::wstring::_Tidy_deallocate_only((__int64)lpsz);
          std::wstring::_Tidy_deallocate_only((__int64)v81);
          return v49;
        }
        *((_BYTE *)this + 72) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned short>(lpsz);
        v50 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v51 = v50;
        if ( v50 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xD0,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)(unsigned int)v50);
          std::wstring::_Tidy_deallocate_only((__int64)lpsz);
          std::wstring::_Tidy_deallocate_only((__int64)v81);
          return v51;
        }
        goto LABEL_75;
      }
      std::wstring::wstring((const void **)lpsz, L"data");
      v52 = v81;
      if ( v82 >= 8 )
        v52 = (_QWORD *)v81[0];
      v53 = lpsz;
      if ( v80 >= 8 )
        v53 = (LPCOLESTR *)lpsz[0];
      v54 = (unsigned int)_o__wcsicmp(v53, v52) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)lpsz);
      if ( !v54 )
      {
        if ( a3 )
        {
          v65 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v76);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 300LL, *(_QWORD *)v65, 4000LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate_only((__int64)v81);
        return 2147944010LL;
      }
      v55 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v56 = v55;
      if ( v55 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xDA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)(unsigned int)v55);
        std::wstring::_Tidy_deallocate_only((__int64)v81);
        return v56;
      }
      v57 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v58 = v57;
      if ( v57 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xDB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)(unsigned int)v57);
        std::wstring::_Tidy_deallocate_only((__int64)v81);
        return v58;
      }
      v59 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v60 = v59;
      if ( v59 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xDC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)(unsigned int)v59);
        std::wstring::_Tidy_deallocate_only((__int64)v81);
        return v60;
      }
      v61 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v62 = v61;
      if ( v61 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xDD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)(unsigned int)v61);
        std::wstring::_Tidy_deallocate_only((__int64)v81);
        return v62;
      }
      v63 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v64 = v63;
      if ( v63 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xE0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)(unsigned int)v63);
        std::wstring::_Tidy_deallocate_only((__int64)v81);
        return v64;
      }
LABEL_76:
      std::wstring::_Tidy_deallocate_only((__int64)v81);
    }
    if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)Element);
      return Element;
    }
    if ( v76 == 1 && v44 == 1 )
    {
      if ( !v28 )
      {
        *((_BYTE *)this + 73) = 1;
        if ( *((_QWORD *)this + 4) < 8uLL )
          v66 = (char *)this + 8;
        else
          v66 = (char *)*((_QWORD *)this + 1);
        v67 = *((_QWORD *)this + 3);
        if ( v67 )
        {
          v68 = v67 - 1;
          v69 = -1LL;
          if ( v68 != -1 )
            v69 = v68;
          v7 = (unsigned __int64)&v66[2 * v69];
LABEL_93:
          v70 = 1LL;
          v71 = L".";
          while ( *v71 != *(_WORD *)v7 )
          {
            ++v71;
            if ( !--v70 )
            {
              if ( (char *)v7 == v66 )
                goto LABEL_100;
              v7 -= 2LL;
              goto LABEL_93;
            }
          }
          v7 = (__int64)(v7 - (_QWORD)v66) >> 1;
          if ( v7 != -1LL )
          {
            v72 = (void **)std::wstring::substr((_QWORD *)this + 1, lpsz, 0LL, v7);
            std::wstring::operator=((void **)this + 10, v72);
            std::wstring::_Tidy_deallocate_only((__int64)lpsz);
          }
        }
LABEL_100:
        if ( v36 )
        {
          if ( a3 )
          {
            v73 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v76);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 300LL, *(_QWORD *)v73, 4010LL);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x113,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
            (const char *)0x8007064ALL);
          return 2147944010LL;
        }
        return 0LL;
      }
      *((_BYTE *)this + 73) = 0;
      if ( v28 == 1 && v36 == 1 )
        return 0LL;
      if ( a3 )
      {
        v74 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v76);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 300LL, *(_QWORD *)v74, 4010LL);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x120,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007064ALL);
      result = 2147944010LL;
    }
    else
    {
      if ( a3 )
      {
        v75 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v76);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 300LL, *(_QWORD *)v75, 4010LL);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007064ALL);
      result = 2147944010LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x126,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
                           (const char *)v7);
  }
  return result;
}

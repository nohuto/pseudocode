/*
 * XREFs of ?Parse@CDualPropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800E41F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x1800C068C (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ?ConvertStringToMathOperation@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FilterMathOperator@23@@Z @ 0x1800E3474 (-ConvertStringToMathOperation@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FilterComparisonOperator@23@@Z @ 0x1800E354C (-ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ParsePropertySelector@CDualPropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@K@Z @ 0x1800E4FE0 (-ParsePropertySelector@CDualPropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCPa.c)
 *     ?ParseTriggerPropertyName@IFilter@Diagnostics@Microsoft@@IEAA?AW4DataModelType@@AEAV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x1800E5778 (-ParseTriggerPropertyName@IFilter@Diagnostics@Microsoft@@IEAA-AW4DataModelType@@AEAV-$vector@UPr.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010F5B0 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FEFC (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CDualPropertyFilter::Parse(
        Microsoft::Diagnostics::CDualPropertyFilter *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int v6; // r12d
  int v7; // r13d
  unsigned int Element; // eax
  unsigned int v9; // ebx
  char *v10; // rcx
  bool v11; // bl
  unsigned int v12; // eax
  unsigned int v13; // ebx
  char *v14; // rcx
  bool v15; // bl
  int InnerText; // eax
  unsigned int v17; // ebx
  char *v19; // rbx
  char *v20; // rcx
  char *v21; // rbx
  char *v22; // rcx
  int v23; // eax
  int v24; // ecx
  int v25; // eax
  unsigned int v26; // ebx
  char *v27; // rcx
  bool v28; // bl
  __int64 v29; // rcx
  int v30; // ebx
  char *v31; // rcx
  bool v32; // bl
  int v33; // eax
  unsigned int v34; // ebx
  char *v35; // rcx
  int v36; // eax
  unsigned int v37; // ebx
  char *v38; // rcx
  bool v39; // bl
  int v40; // eax
  unsigned int v41; // ebx
  int v42; // eax
  _DWORD *CurrentFilePosition; // rax
  int v44; // eax
  unsigned int v45; // ebx
  char *v46; // rcx
  bool v47; // bl
  int v48; // eax
  unsigned int v49; // ebx
  int v50; // eax
  unsigned int v51; // ebx
  _DWORD *v52; // rax
  _DWORD *v53; // rax
  char *v54; // rcx
  bool v55; // bl
  int v56; // eax
  unsigned int v57; // ebx
  _DWORD *v58; // rax
  int v59; // eax
  unsigned int v60; // ebx
  _DWORD *v61; // rax
  _DWORD *v62; // rax
  _DWORD *v63; // rax
  char v64; // [rsp+30h] [rbp-A8h]
  int v65; // [rsp+34h] [rbp-A4h] BYREF
  int v66; // [rsp+3Ch] [rbp-9Ch]
  int v67; // [rsp+40h] [rbp-98h]
  int v68; // [rsp+44h] [rbp-94h]
  __int64 v69; // [rsp+48h] [rbp-90h]
  char Src[16]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v71; // [rsp+60h] [rbp-78h]
  unsigned __int64 v72; // [rsp+68h] [rbp-70h]
  _QWORD v73[4]; // [rsp+70h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v69 = -2LL;
  v73[3] = 7LL;
  v73[2] = 0LL;
  LOWORD(v73[0]) = 0;
  v6 = 0;
  v68 = 0;
  v65 = 0;
  v7 = 0;
  v66 = 0;
  v64 = 0;
  LOBYTE(v67) = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
    v9 = Element;
    if ( Element )
      break;
    Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v73);
    std::wstring::wstring(Src, (char *)L"triggercriterion");
    v10 = Src;
    if ( v72 >= 8 )
      v10 = *(char **)Src;
    v11 = (unsigned int)_o__wcsicmp(v10) == 0;
    std::wstring::_Tidy(Src, 1, 0LL);
    if ( v11 )
    {
      while ( 1 )
      {
        v12 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        v13 = v12;
        if ( v12 )
          break;
        Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v73);
        std::wstring::wstring(Src, (char *)L"triggername");
        v14 = Src;
        if ( v72 >= 8 )
          v14 = *(char **)Src;
        v15 = (unsigned int)_o__wcsicmp(v14) == 0;
        std::wstring::_Tidy(Src, 1, 0LL);
        if ( v15 )
        {
          v72 = 7LL;
          v71 = 0LL;
          *(_WORD *)Src = 0;
          InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, Src);
          v17 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1B5,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)InnerText);
            std::wstring::_Tidy(Src, 1, 0LL);
            std::wstring::_Tidy(v73, 1, 0LL);
            return v17;
          }
          if ( v6 )
          {
            if ( v6 == 1 )
            {
              v21 = (char *)this + 208;
              std::wstring::operator=((_QWORD *)this + 26, Src);
              if ( *((_QWORD *)this + 29) < 8uLL )
                v22 = (char *)this + 208;
              else
                v22 = *(char **)v21;
              if ( (unsigned int)_o__wcsicmp(v22) )
              {
                if ( *((_QWORD *)this + 29) >= 8uLL )
                  v21 = *(char **)v21;
                v23 = _o__wcsicmp(v21);
                v24 = (unsigned __int8)v67;
                if ( !v23 )
                  v24 = 1;
                v67 = v24;
              }
              else
              {
                *((_BYTE *)this + 204) = 1;
              }
            }
          }
          else
          {
            v19 = (char *)this + 64;
            std::wstring::operator=((_QWORD *)this + 8, Src);
            if ( *((_QWORD *)this + 11) < 8uLL )
              v20 = (char *)this + 64;
            else
              v20 = *(char **)v19;
            if ( (unsigned int)_o__wcsicmp(v20) )
            {
              if ( *((_QWORD *)this + 11) >= 8uLL )
                v19 = *(char **)v19;
              if ( !(unsigned int)_o__wcsicmp(v19) )
                v64 = 1;
            }
            else
            {
              *((_BYTE *)this + 56) = 1;
            }
          }
          v25 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v26 = v25;
          if ( v25 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1D4,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v25);
            std::wstring::_Tidy(Src, 1, 0LL);
            std::wstring::_Tidy(v73, 1, 0LL);
            return v26;
          }
          goto LABEL_85;
        }
        std::wstring::wstring(Src, (char *)L"propertyselector");
        v27 = Src;
        if ( v72 >= 8 )
          v27 = *(char **)Src;
        v28 = (unsigned int)_o__wcsicmp(v27) == 0;
        std::wstring::_Tidy(Src, 1, 0LL);
        if ( v28 )
        {
          v30 = Microsoft::Diagnostics::CDualPropertyFilter::ParsePropertySelector(this, a2, a3, v6);
          if ( v30 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1D8,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v30);
            std::wstring::_Tidy(v73, 1, 0LL);
            return (unsigned int)v30;
          }
          if ( v6 )
          {
            if ( v6 == 1 && (_BYTE)v67 )
              *((_BYTE *)this + 205) = Microsoft::Diagnostics::IFilter::ParseTriggerPropertyName(
                                         v29,
                                         (char *)this + 248);
          }
          else if ( v64 )
          {
            *((_BYTE *)this + 57) = Microsoft::Diagnostics::IFilter::ParseTriggerPropertyName(v29, (char *)this + 104);
          }
          ++v68;
        }
        else
        {
          std::wstring::wstring(Src, (char *)L"bitmask");
          v31 = Src;
          if ( v72 >= 8 )
            v31 = *(char **)Src;
          v32 = (unsigned int)_o__wcsicmp(v31) == 0;
          std::wstring::_Tidy(Src, 1, 0LL);
          if ( v32 )
          {
            v72 = 7LL;
            v71 = 0LL;
            *(_WORD *)Src = 0;
            v33 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, Src);
            v34 = v33;
            if ( v33 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1E8,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)v33);
              std::wstring::_Tidy(Src, 1, 0LL);
              std::wstring::_Tidy(v73, 1, 0LL);
              return v34;
            }
            if ( !v6 )
            {
              v35 = (char *)this + 128;
              goto LABEL_56;
            }
            if ( v6 == 1 )
            {
              v35 = (char *)this + 272;
LABEL_56:
              std::wstring::operator=(v35, Src);
            }
            v36 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v37 = v36;
            if ( v36 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1F3,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)v36);
              std::wstring::_Tidy(Src, 1, 0LL);
              std::wstring::_Tidy(v73, 1, 0LL);
              return v37;
            }
            goto LABEL_85;
          }
          std::wstring::wstring(Src, (char *)L"mathoperation");
          v38 = Src;
          if ( v72 >= 8 )
            v38 = *(char **)Src;
          v39 = (unsigned int)_o__wcsicmp(v38) == 0;
          std::wstring::_Tidy(Src, 1, 0LL);
          if ( v39 )
          {
            v72 = 7LL;
            v71 = 0LL;
            *(_WORD *)Src = 0;
            v40 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, Src);
            v41 = v40;
            if ( v40 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1F8,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)v40);
              std::wstring::_Tidy(Src, 1, 0LL);
              std::wstring::_Tidy(v73, 1, 0LL);
              return v41;
            }
            if ( v6 )
            {
              if ( v6 == 1 )
              {
                v42 = Microsoft::Diagnostics::Utils::ConvertStringToMathOperation(Src, (_DWORD *)this + 76);
                ++v66;
                goto LABEL_68;
              }
            }
            else
            {
              v42 = Microsoft::Diagnostics::Utils::ConvertStringToMathOperation(Src, (_DWORD *)this + 40);
              ++v7;
LABEL_68:
              if ( v42 < 0 )
              {
                if ( a3 )
                {
                  CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v65);
                  Microsoft::Diagnostics::CParsingErrorInfo::LogError(
                    a3,
                    1100LL,
                    *(_QWORD *)CurrentFilePosition,
                    4004LL);
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x20B,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy(Src, 1, 0LL);
                std::wstring::_Tidy(v73, 1, 0LL);
                return 2147944010LL;
              }
            }
            v44 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v45 = v44;
            if ( v44 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x20D,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
                (const char *)(unsigned int)v44);
              std::wstring::_Tidy(Src, 1, 0LL);
              std::wstring::_Tidy(v73, 1, 0LL);
              return v45;
            }
            goto LABEL_85;
          }
          std::wstring::wstring(Src, (char *)L"constant");
          v46 = Src;
          if ( v72 >= 8 )
            v46 = *(char **)Src;
          v47 = (unsigned int)_o__wcsicmp(v46) == 0;
          std::wstring::_Tidy(Src, 1, 0LL);
          if ( !v47 )
          {
            if ( a3 )
            {
              v52 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v65);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v52, 4000LL);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x229,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy(v73, 1, 0LL);
            return 2147944010LL;
          }
          v72 = 7LL;
          v71 = 0LL;
          *(_WORD *)Src = 0;
          v48 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, Src);
          v49 = v48;
          if ( v48 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x212,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v48);
            std::wstring::_Tidy(Src, 1, 0LL);
            std::wstring::_Tidy(v73, 1, 0LL);
            return v49;
          }
          if ( v6 )
          {
            if ( v6 == 1 )
            {
              std::wstring::operator=((_QWORD *)this + 39, Src);
              ++v66;
            }
          }
          else
          {
            std::wstring::operator=((_QWORD *)this + 21, Src);
            ++v7;
          }
          v50 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v51 = v50;
          if ( v50 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x21F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v50);
            std::wstring::_Tidy(Src, 1, 0LL);
            std::wstring::_Tidy(v73, 1, 0LL);
            return v51;
          }
LABEL_85:
          std::wstring::_Tidy(Src, 1, 0LL);
        }
      }
      if ( (int)(v12 + 0x80000000) >= 0 && v12 != -2147024270 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x22D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)v12);
        std::wstring::_Tidy(v73, 1, 0LL);
        return v13;
      }
      if ( ++v6 > 2 )
      {
        if ( a3 )
        {
          v53 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v65);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v53, 4005LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x236,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy(v73, 1, 0LL);
        return 2147944010LL;
      }
    }
    else
    {
      std::wstring::wstring(Src, (char *)L"operation");
      v54 = Src;
      if ( v72 >= 8 )
        v54 = *(char **)Src;
      v55 = (unsigned int)_o__wcsicmp(v54) == 0;
      std::wstring::_Tidy(Src, 1, 0LL);
      if ( !v55 )
      {
        if ( a3 )
        {
          v61 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v65);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v61, 4000LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x254,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy(v73, 1, 0LL);
        return 2147944010LL;
      }
      v72 = 7LL;
      v71 = 0LL;
      *(_WORD *)Src = 0;
      v56 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, Src);
      v57 = v56;
      if ( v56 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x23C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v56);
        std::wstring::_Tidy(Src, 1, 0LL);
        std::wstring::_Tidy(v73, 1, 0LL);
        return v57;
      }
      if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToOperation(Src, (_DWORD *)this + 50) < 0 )
      {
        if ( a3 )
        {
          v58 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v65);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v58, 4006LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x246,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy(Src, 1, 0LL);
        std::wstring::_Tidy(v73, 1, 0LL);
        return 2147944010LL;
      }
      v59 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v60 = v59;
      if ( v59 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x248,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v59);
        std::wstring::_Tidy(Src, 1, 0LL);
        std::wstring::_Tidy(v73, 1, 0LL);
        return v60;
      }
      ++v65;
      std::wstring::_Tidy(Src, 1, 0LL);
    }
  }
  if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
  {
    if ( v68 == 2 && v65 == 1 )
    {
      if ( (v7 & 0xFFFFFFFD) != 0 || (v66 & 0xFFFFFFFD) != 0 )
      {
        if ( a3 )
        {
          v62 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v65);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v62, 4008LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x26C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy(v73, 1, 0LL);
        return 2147944010LL;
      }
      else
      {
        std::wstring::_Tidy(v73, 1, 0LL);
        return 0LL;
      }
    }
    else
    {
      if ( a3 )
      {
        v63 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v65);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v63, 4007LL);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x262,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy(v73, 1, 0LL);
      return 2147944010LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x259,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)Element);
    std::wstring::_Tidy(v73, 1, 0LL);
    return v9;
  }
}

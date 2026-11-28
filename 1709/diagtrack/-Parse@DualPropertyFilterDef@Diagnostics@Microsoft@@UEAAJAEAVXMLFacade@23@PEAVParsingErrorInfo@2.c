/*
 * XREFs of ?Parse@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x1800FC000
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800BBEAC (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AW4DataModelType@@AEAVPropertySelector@23@@Z @ 0x1800F9E58 (-ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA-AW4DataModelType@@AEAVProp.c)
 *     ?ConvertStringToMathOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4MathOperator@Filters@34@@Z @ 0x1800FAEB4 (-ConvertStringToMathOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tr.c)
 *     ?ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4ComparisonOperator@Filters@34@@Z @ 0x1800FAF84 (-ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@K@Z @ 0x1800FCFBC (-ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVPa.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180176278 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801767FC (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x180176AD0 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$cha.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176F14 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801770F8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180177F28 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::Parse(
        Microsoft::Diagnostics::DualPropertyFilterDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a3)
{
  unsigned int v6; // r15d
  int v7; // r12d
  int v8; // r13d
  unsigned int Element; // eax
  unsigned int v10; // ebx
  const wchar_t *v11; // rdx
  int *v12; // rcx
  bool v13; // bl
  bool v14; // bl
  const wchar_t *v15; // rdx
  int *v16; // rcx
  bool v17; // bl
  const wchar_t *v18; // rdx
  int *v19; // rcx
  bool v20; // bl
  unsigned int v21; // eax
  unsigned int v22; // ebx
  const wchar_t *v23; // rdx
  int *v24; // rcx
  bool v25; // bl
  int v26; // eax
  unsigned int v27; // ebx
  const wchar_t *v29; // rbx
  const wchar_t *v30; // rcx
  const wchar_t *v31; // rbx
  const wchar_t *v32; // rcx
  int v33; // eax
  int v34; // ecx
  int v35; // eax
  unsigned int v36; // ebx
  const wchar_t *v37; // rdx
  int *v38; // rcx
  bool v39; // bl
  int v40; // ebx
  const wchar_t *v41; // rdx
  int *v42; // rcx
  bool v43; // bl
  int v44; // eax
  unsigned int v45; // ebx
  char *v46; // rcx
  int v47; // eax
  unsigned int v48; // ebx
  const wchar_t *v49; // rdx
  int *v50; // rcx
  bool v51; // bl
  int v52; // eax
  unsigned int v53; // ebx
  int v54; // eax
  _DWORD *v55; // rax
  int v56; // eax
  unsigned int v57; // ebx
  const wchar_t *v58; // rdx
  int *v59; // rcx
  bool v60; // bl
  int v61; // eax
  unsigned int v62; // ebx
  int v63; // eax
  unsigned int v64; // ebx
  _DWORD *v65; // rax
  _DWORD *v66; // rax
  int *v67; // rcx
  const wchar_t *v68; // rdx
  int *v69; // rcx
  bool v70; // bl
  int InnerText; // eax
  unsigned int v72; // ebx
  _DWORD *v73; // rax
  int v74; // eax
  unsigned int v75; // ebx
  _DWORD *v76; // rax
  _DWORD *v77; // rax
  _DWORD *CurrentFilePosition; // rax
  _DWORD *v79; // rax
  char v80; // [rsp+30h] [rbp-E8h]
  int v81; // [rsp+34h] [rbp-E4h] BYREF
  int v82; // [rsp+3Ch] [rbp-DCh]
  int v83; // [rsp+40h] [rbp-D8h]
  __int64 v84; // [rsp+48h] [rbp-D0h]
  int v85[2]; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v86; // [rsp+60h] [rbp-B8h]
  unsigned __int64 v87; // [rsp+68h] [rbp-B0h]
  _QWORD v88[3]; // [rsp+70h] [rbp-A8h] BYREF
  unsigned __int64 v89; // [rsp+88h] [rbp-90h]
  _QWORD v90[3]; // [rsp+90h] [rbp-88h] BYREF
  unsigned __int64 v91; // [rsp+A8h] [rbp-70h]
  char v92[32]; // [rsp+B0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v84 = -2LL;
  v88[2] = 0LL;
  v89 = 7LL;
  LOWORD(v88[0]) = 0;
  v6 = 0;
  v83 = 0;
  v81 = 0;
  v7 = 0;
  v8 = 0;
  v80 = 0;
  LOBYTE(v82) = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v10 = Element;
    if ( Element )
    {
      if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
      {
        if ( v83 == 2 && v81 == 1 )
        {
          if ( (v7 & 0xFFFFFFFD) != 0 || (v8 & 0xFFFFFFFD) != 0 )
          {
            if ( a3 )
            {
              CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v81);
              Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)CurrentFilePosition, 4008LL);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x266,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v88);
            return 2147944010LL;
          }
          else if ( *((_BYTE *)this + 184) && *((_BYTE *)this + 336) )
          {
            if ( a3 )
            {
              v77 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v81);
              Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v77, 4138LL);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x26F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v88);
            return 2147944010LL;
          }
          else
          {
            std::wstring::_Tidy_deallocate((__int64)v88);
            return 0LL;
          }
        }
        else
        {
          if ( a3 )
          {
            v79 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v81);
            Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v79, 4007LL);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x25C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate((__int64)v88);
          return 2147944010LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x253,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)Element);
        std::wstring::_Tidy_deallocate((__int64)v88);
        return v10;
      }
    }
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v88);
    std::wstring::wstring((char *)v85, L"triggercriterion");
    v11 = (const wchar_t *)v88;
    if ( v89 >= 8 )
      v11 = (const wchar_t *)v88[0];
    v12 = v85;
    if ( v87 >= 8 )
      v12 = *(int **)v85;
    v13 = _o__wcsicmp((const wchar_t *)v12, v11) == 0;
    std::wstring::_Tidy_deallocate((__int64)v85);
    if ( v13 )
      break;
    std::wstring::wstring((char *)v85, L"operation");
    v68 = (const wchar_t *)v88;
    if ( v89 >= 8 )
      v68 = (const wchar_t *)v88[0];
    v69 = v85;
    if ( v87 >= 8 )
      v69 = *(int **)v85;
    v70 = _o__wcsicmp((const wchar_t *)v69, v68) == 0;
    std::wstring::_Tidy_deallocate((__int64)v85);
    if ( !v70 )
    {
      if ( a3 )
      {
        v76 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v81);
        Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v76, 4000LL);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x24E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy_deallocate((__int64)v88);
      return 2147944010LL;
    }
    v86 = 0LL;
    v87 = 7LL;
    LOWORD(v85[0]) = 0;
    InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v85);
    v72 = InnerText;
    if ( InnerText < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x236,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
        (const char *)(unsigned int)InnerText);
      std::wstring::_Tidy_deallocate((__int64)v85);
      std::wstring::_Tidy_deallocate((__int64)v88);
      return v72;
    }
    if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertStringToOperation((const wchar_t *)v85, (_DWORD *)this + 47) < 0 )
    {
      if ( a3 )
      {
        v73 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v81);
        Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v73, 4006LL);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x240,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy_deallocate((__int64)v85);
      std::wstring::_Tidy_deallocate((__int64)v88);
      return 2147944010LL;
    }
    v74 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v75 = v74;
    if ( v74 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x242,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
        (const char *)(unsigned int)v74);
      std::wstring::_Tidy_deallocate((__int64)v85);
      std::wstring::_Tidy_deallocate((__int64)v88);
      return v75;
    }
    ++v81;
    v67 = v85;
LABEL_136:
    std::wstring::_Tidy_deallocate((__int64)v67);
  }
  v90[2] = 0LL;
  v91 = 7LL;
  LOWORD(v90[0]) = 0;
  std::wstring::wstring(v92, L"strict");
  std::wstring::wstring((char *)v85, &word_1801BC754);
  v14 = (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, v85, v92, v90) != 1;
  std::wstring::_Tidy_deallocate((__int64)v85);
  std::wstring::_Tidy_deallocate((__int64)v92);
  if ( v14 )
  {
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        std::wstring::wstring((char *)v85, L"false");
        v18 = (const wchar_t *)v90;
        if ( v91 >= 8 )
          v18 = (const wchar_t *)v90[0];
        v19 = v85;
        if ( v87 >= 8 )
          v19 = *(int **)v85;
        v20 = _o__wcsicmp((const wchar_t *)v19, v18) != 0;
        std::wstring::_Tidy_deallocate((__int64)v85);
        if ( v20 )
          *((_BYTE *)this + 336) = 1;
      }
    }
    else
    {
      std::wstring::wstring((char *)v85, L"false");
      v15 = (const wchar_t *)v90;
      if ( v91 >= 8 )
        v15 = (const wchar_t *)v90[0];
      v16 = v85;
      if ( v87 >= 8 )
        v16 = *(int **)v85;
      v17 = _o__wcsicmp((const wchar_t *)v16, v15) != 0;
      std::wstring::_Tidy_deallocate((__int64)v85);
      if ( v17 )
        *((_BYTE *)this + 184) = 1;
    }
  }
  while ( 1 )
  {
    v21 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v22 = v21;
    if ( v21 )
      break;
    Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v88);
    std::wstring::wstring((char *)v85, L"triggername");
    v23 = (const wchar_t *)v88;
    if ( v89 >= 8 )
      v23 = (const wchar_t *)v88[0];
    v24 = v85;
    if ( v87 >= 8 )
      v24 = *(int **)v85;
    v25 = _o__wcsicmp((const wchar_t *)v24, v23) == 0;
    std::wstring::_Tidy_deallocate((__int64)v85);
    if ( v25 )
    {
      v86 = 0LL;
      v87 = 7LL;
      LOWORD(v85[0]) = 0;
      v26 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v85);
      v27 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1AF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v26);
        std::wstring::_Tidy_deallocate((__int64)v85);
        std::wstring::_Tidy_deallocate((__int64)v90);
        std::wstring::_Tidy_deallocate((__int64)v88);
        return v27;
      }
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          v31 = (const wchar_t *)((char *)this + 200);
          std::wstring::operator=((Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + 200), (__int64)v85);
          v32 = (const wchar_t *)((char *)this + 200);
          if ( *((_QWORD *)this + 28) >= 8uLL )
            v32 = *(const wchar_t **)v31;
          if ( _o__wcsicmp(v32, L"TelClientSynthetic.__metadata") )
          {
            if ( *((_QWORD *)this + 28) >= 8uLL )
              v31 = *(const wchar_t **)v31;
            v33 = _o__wcsicmp(v31, L"TelClientSynthetic.__model");
            v34 = (unsigned __int8)v82;
            if ( !v33 )
              v34 = 1;
            v82 = v34;
          }
          else
          {
            *((_BYTE *)this + 192) = 1;
          }
        }
      }
      else
      {
        v29 = (const wchar_t *)((char *)this + 48);
        std::wstring::operator=((_OWORD *)this + 3, (__int64)v85);
        v30 = (const wchar_t *)((char *)this + 48);
        if ( *((_QWORD *)this + 9) >= 8uLL )
          v30 = *(const wchar_t **)v29;
        if ( _o__wcsicmp(v30, L"TelClientSynthetic.__metadata") )
        {
          if ( *((_QWORD *)this + 9) >= 8uLL )
            v29 = *(const wchar_t **)v29;
          if ( !_o__wcsicmp(v29, L"TelClientSynthetic.__model") )
            v80 = 1;
        }
        else
        {
          *((_BYTE *)this + 40) = 1;
        }
      }
      v35 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v36 = v35;
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1CE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v35);
        std::wstring::_Tidy_deallocate((__int64)v85);
        std::wstring::_Tidy_deallocate((__int64)v90);
        std::wstring::_Tidy_deallocate((__int64)v88);
        return v36;
      }
      goto LABEL_110;
    }
    std::wstring::wstring((char *)v85, L"propertyselector");
    v37 = (const wchar_t *)v88;
    if ( v89 >= 8 )
      v37 = (const wchar_t *)v88[0];
    v38 = v85;
    if ( v87 >= 8 )
      v38 = *(int **)v85;
    v39 = _o__wcsicmp((const wchar_t *)v38, v37) == 0;
    std::wstring::_Tidy_deallocate((__int64)v85);
    if ( v39 )
    {
      v40 = Microsoft::Diagnostics::DualPropertyFilterDef::ParsePropertySelector(this, a2, a3, v6);
      if ( v40 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1D2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v40);
        std::wstring::_Tidy_deallocate((__int64)v90);
        std::wstring::_Tidy_deallocate((__int64)v88);
        return (unsigned int)v40;
      }
      if ( v6 )
      {
        if ( v6 == 1 && (_BYTE)v82 )
          *((_BYTE *)this + 193) = Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName((__int64 **)this + 30);
      }
      else if ( v80 )
      {
        *((_BYTE *)this + 41) = Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName((__int64 **)this + 11);
      }
      ++v83;
    }
    else
    {
      std::wstring::wstring((char *)v85, L"bitmask");
      v41 = (const wchar_t *)v88;
      if ( v89 >= 8 )
        v41 = (const wchar_t *)v88[0];
      v42 = v85;
      if ( v87 >= 8 )
        v42 = *(int **)v85;
      v43 = _o__wcsicmp((const wchar_t *)v42, v41) == 0;
      std::wstring::_Tidy_deallocate((__int64)v85);
      if ( v43 )
      {
        v86 = 0LL;
        v87 = 7LL;
        LOWORD(v85[0]) = 0;
        v44 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v85);
        v45 = v44;
        if ( v44 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1E2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v44);
          std::wstring::_Tidy_deallocate((__int64)v85);
          std::wstring::_Tidy_deallocate((__int64)v90);
          std::wstring::_Tidy_deallocate((__int64)v88);
          return v45;
        }
        if ( !v6 )
        {
          v46 = (char *)this + 112;
          goto LABEL_77;
        }
        if ( v6 == 1 )
        {
          v46 = (char *)this + 264;
LABEL_77:
          std::wstring::operator=(v46, (__int64)v85);
        }
        v47 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v48 = v47;
        if ( v47 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1ED,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v47);
          std::wstring::_Tidy_deallocate((__int64)v85);
          std::wstring::_Tidy_deallocate((__int64)v90);
          std::wstring::_Tidy_deallocate((__int64)v88);
          return v48;
        }
        goto LABEL_110;
      }
      std::wstring::wstring((char *)v85, L"mathoperation");
      v49 = (const wchar_t *)v88;
      if ( v89 >= 8 )
        v49 = (const wchar_t *)v88[0];
      v50 = v85;
      if ( v87 >= 8 )
        v50 = *(int **)v85;
      v51 = _o__wcsicmp((const wchar_t *)v50, v49) == 0;
      std::wstring::_Tidy_deallocate((__int64)v85);
      if ( v51 )
      {
        v86 = 0LL;
        v87 = 7LL;
        LOWORD(v85[0]) = 0;
        v52 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v85);
        v53 = v52;
        if ( v52 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1F2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v52);
          std::wstring::_Tidy_deallocate((__int64)v85);
          std::wstring::_Tidy_deallocate((__int64)v90);
          std::wstring::_Tidy_deallocate((__int64)v88);
          return v53;
        }
        if ( v6 )
        {
          if ( v6 == 1 )
          {
            v54 = Microsoft::Diagnostics::Utils::Xml::ConvertStringToMathOperation(
                    (const wchar_t *)v85,
                    (_DWORD *)this + 74);
            ++v8;
            goto LABEL_91;
          }
        }
        else
        {
          v54 = Microsoft::Diagnostics::Utils::Xml::ConvertStringToMathOperation(
                  (const wchar_t *)v85,
                  (_DWORD *)this + 36);
          ++v7;
LABEL_91:
          if ( v54 < 0 )
          {
            if ( a3 )
            {
              v55 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v81);
              Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v55, 4004LL);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x205,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate((__int64)v85);
            std::wstring::_Tidy_deallocate((__int64)v90);
            std::wstring::_Tidy_deallocate((__int64)v88);
            return 2147944010LL;
          }
        }
        v56 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v57 = v56;
        if ( v56 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x207,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v56);
          std::wstring::_Tidy_deallocate((__int64)v85);
          std::wstring::_Tidy_deallocate((__int64)v90);
          std::wstring::_Tidy_deallocate((__int64)v88);
          return v57;
        }
        goto LABEL_110;
      }
      std::wstring::wstring((char *)v85, L"constant");
      v58 = (const wchar_t *)v88;
      if ( v89 >= 8 )
        v58 = (const wchar_t *)v88[0];
      v59 = v85;
      if ( v87 >= 8 )
        v59 = *(int **)v85;
      v60 = _o__wcsicmp((const wchar_t *)v59, v58) == 0;
      std::wstring::_Tidy_deallocate((__int64)v85);
      if ( !v60 )
      {
        if ( a3 )
        {
          v65 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v81);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v65, 4000LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x223,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v90);
        std::wstring::_Tidy_deallocate((__int64)v88);
        return 2147944010LL;
      }
      v86 = 0LL;
      v87 = 7LL;
      LOWORD(v85[0]) = 0;
      v61 = Microsoft::Diagnostics::XMLFacade::GetInnerText(a2, v85);
      v62 = v61;
      if ( v61 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x20C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v61);
        std::wstring::_Tidy_deallocate((__int64)v85);
        std::wstring::_Tidy_deallocate((__int64)v90);
        std::wstring::_Tidy_deallocate((__int64)v88);
        return v62;
      }
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          std::wstring::operator=((_OWORD *)this + 19, (__int64)v85);
          ++v8;
        }
      }
      else
      {
        std::wstring::operator=((Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + 152), (__int64)v85);
        ++v7;
      }
      v63 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v64 = v63;
      if ( v63 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x219,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v63);
        std::wstring::_Tidy_deallocate((__int64)v85);
        std::wstring::_Tidy_deallocate((__int64)v90);
        std::wstring::_Tidy_deallocate((__int64)v88);
        return v64;
      }
LABEL_110:
      std::wstring::_Tidy_deallocate((__int64)v85);
    }
  }
  if ( (int)(v21 + 0x80000000) >= 0 && v21 != -2147024270 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x227,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)v21);
    std::wstring::_Tidy_deallocate((__int64)v90);
    std::wstring::_Tidy_deallocate((__int64)v88);
    return v22;
  }
  if ( ++v6 <= 2 )
  {
    v67 = (int *)v90;
    goto LABEL_136;
  }
  if ( a3 )
  {
    v66 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, &v81);
    Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v66, 4005LL);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x230,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
    (const char *)0x8007064ALL);
  std::wstring::_Tidy_deallocate((__int64)v90);
  std::wstring::_Tidy_deallocate((__int64)v88);
  return 2147944010LL;
}

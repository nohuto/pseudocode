/*
 * XREFs of ?Parse@CDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180137DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x18011F0B4 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AW4DataModelType@@AEAVPropertySelector@23@@Z @ 0x180135BAC (-ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA-AW4DataModelType@@AEAVProp.c)
 *     ?ConvertStringToMathOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4MathOperator@Filters@34@@Z @ 0x180136CF4 (-ConvertStringToMathOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tr.c)
 *     ?ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4ComparisonOperator@Filters@34@@Z @ 0x180136DC8 (-ConvertStringToOperation@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?ParsePropertySelector@CDualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@K@Z @ 0x180138DB0 (-ParsePropertySelector@CDualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAV.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016DEE8 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016E474 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x18016E74C (-GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016ED70 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CDualPropertyFilterDef::Parse(
        Microsoft::Diagnostics::CDualPropertyFilterDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int v6; // r15d
  int v7; // r12d
  int v8; // r13d
  unsigned int Element; // eax
  unsigned int v10; // ebx
  _QWORD *v11; // rdx
  void **v12; // rcx
  bool v13; // bl
  bool v14; // bl
  _QWORD *v15; // rdx
  void **v16; // rcx
  bool v17; // bl
  _QWORD *v18; // rdx
  void **v19; // rcx
  bool v20; // bl
  unsigned int v21; // eax
  unsigned int v22; // ebx
  _QWORD *v23; // rdx
  void **v24; // rcx
  bool v25; // bl
  int v26; // eax
  unsigned int v27; // ebx
  char *v29; // rbx
  char *v30; // rcx
  char *v31; // rbx
  char *v32; // rcx
  int v33; // eax
  int v34; // ecx
  int v35; // eax
  unsigned int v36; // ebx
  _QWORD *v37; // rdx
  void **v38; // rcx
  bool v39; // bl
  int v40; // ebx
  _QWORD *v41; // rdx
  void **v42; // rcx
  bool v43; // bl
  int v44; // eax
  unsigned int v45; // ebx
  void **v46; // rcx
  int v47; // eax
  unsigned int v48; // ebx
  _QWORD *v49; // rdx
  void **v50; // rcx
  bool v51; // bl
  int v52; // eax
  unsigned int v53; // ebx
  int v54; // eax
  void **v55; // rbx
  _DWORD *v56; // rax
  int v57; // eax
  unsigned int v58; // ebx
  _QWORD *v59; // rdx
  void **v60; // rcx
  bool v61; // bl
  int v62; // eax
  unsigned int v63; // ebx
  int v64; // eax
  unsigned int v65; // ebx
  _QWORD *v66; // rbx
  _DWORD *v67; // rax
  _DWORD *v68; // rax
  void **v69; // rcx
  _QWORD *v70; // rdx
  void **v71; // rcx
  bool v72; // bl
  int InnerText; // eax
  unsigned int v74; // ebx
  void **v75; // rbx
  _DWORD *v76; // rax
  int v77; // eax
  unsigned int v78; // ebx
  _QWORD *v79; // rbx
  _DWORD *v80; // rax
  _DWORD *v81; // rax
  _DWORD *CurrentFilePosition; // rax
  _DWORD *v83; // rax
  int v84[2]; // [rsp+20h] [rbp-F8h]
  _QWORD *v85; // [rsp+28h] [rbp-F0h]
  char v86; // [rsp+30h] [rbp-E8h]
  int v87; // [rsp+34h] [rbp-E4h] BYREF
  int v88; // [rsp+3Ch] [rbp-DCh]
  int v89; // [rsp+40h] [rbp-D8h]
  __int64 v90; // [rsp+48h] [rbp-D0h]
  void *Src[2]; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v92; // [rsp+60h] [rbp-B8h]
  unsigned __int64 v93; // [rsp+68h] [rbp-B0h]
  _QWORD v94[3]; // [rsp+70h] [rbp-A8h] BYREF
  unsigned __int64 v95; // [rsp+88h] [rbp-90h]
  _QWORD v96[3]; // [rsp+90h] [rbp-88h] BYREF
  unsigned __int64 v97; // [rsp+A8h] [rbp-70h]
  const void *v98[4]; // [rsp+B0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v90 = -2LL;
  v94[2] = 0LL;
  v95 = 7LL;
  LOWORD(v94[0]) = 0;
  v6 = 0;
  v89 = 0;
  v87 = 0;
  v7 = 0;
  v8 = 0;
  v86 = 0;
  LOBYTE(v88) = 0;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
    v10 = Element;
    if ( Element )
    {
      if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
      {
        if ( v89 == 2 && v87 == 1 )
        {
          if ( (v7 & 0xFFFFFFFD) != 0 || (v8 & 0xFFFFFFFD) != 0 )
          {
            if ( a3 )
            {
              CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v87);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)CurrentFilePosition, 4008LL);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x27C,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate_only((__int64)v94);
            return 2147944010LL;
          }
          else if ( *((_BYTE *)this + 184) && *((_BYTE *)this + 336) )
          {
            if ( a3 )
            {
              v81 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v87);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v81, 4138LL);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x285,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate_only((__int64)v94);
            return 2147944010LL;
          }
          else
          {
            std::wstring::_Tidy_deallocate_only((__int64)v94);
            return 0LL;
          }
        }
        else
        {
          if ( a3 )
          {
            v83 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v87);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v83, 4007LL);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x272,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate_only((__int64)v94);
          return 2147944010LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x269,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)Element);
        std::wstring::_Tidy_deallocate_only((__int64)v94);
        return v10;
      }
    }
    Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v94);
    std::wstring::wstring((const void **)Src, L"triggercriterion");
    v11 = v94;
    if ( v95 >= 8 )
      v11 = (_QWORD *)v94[0];
    v12 = Src;
    if ( v93 >= 8 )
      v12 = (void **)Src[0];
    v13 = (unsigned int)_o__wcsicmp(v12, v11) == 0;
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( v13 )
      break;
    std::wstring::wstring((const void **)Src, L"operation");
    v70 = v94;
    if ( v95 >= 8 )
      v70 = (_QWORD *)v94[0];
    v71 = Src;
    if ( v93 >= 8 )
      v71 = (void **)Src[0];
    v72 = (unsigned int)_o__wcsicmp(v71, v70) == 0;
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( !v72 )
    {
      if ( a3 )
      {
        v79 = v94;
        if ( v95 >= 8 )
          v79 = (_QWORD *)v94[0];
        v80 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v87);
        v85 = v79;
        *(_QWORD *)v84 = L"dualtriggerpropertyfilter";
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v80, 4000LL);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x264,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy_deallocate_only((__int64)v94);
      return 2147944010LL;
    }
    v92 = 0LL;
    v93 = 7LL;
    LOWORD(Src[0]) = 0;
    InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, Src);
    v74 = InnerText;
    if ( InnerText < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x24C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
        (const char *)(unsigned int)InnerText);
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      std::wstring::_Tidy_deallocate_only((__int64)v94);
      return v74;
    }
    if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertStringToOperation(Src, (_DWORD *)this + 47) < 0 )
    {
      if ( a3 )
      {
        v75 = Src;
        if ( v93 >= 8 )
          v75 = (void **)Src[0];
        v76 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v87);
        *(_QWORD *)v84 = v75;
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v76, 4006LL);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x256,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      std::wstring::_Tidy_deallocate_only((__int64)v94);
      return 2147944010LL;
    }
    v77 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
    v78 = v77;
    if ( v77 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x258,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
        (const char *)(unsigned int)v77);
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      std::wstring::_Tidy_deallocate_only((__int64)v94);
      return v78;
    }
    ++v87;
    v69 = Src;
LABEL_144:
    std::wstring::_Tidy_deallocate_only((__int64)v69);
  }
  v96[2] = 0LL;
  v97 = 7LL;
  LOWORD(v96[0]) = 0;
  std::wstring::wstring(v98, L"strict");
  std::wstring::wstring((const void **)Src, &pwsz);
  v14 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(a2, Src, v98, v96) != 1;
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  std::wstring::_Tidy_deallocate_only((__int64)v98);
  if ( v14 )
  {
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        std::wstring::wstring((const void **)Src, L"false");
        v18 = v96;
        if ( v97 >= 8 )
          v18 = (_QWORD *)v96[0];
        v19 = Src;
        if ( v93 >= 8 )
          v19 = (void **)Src[0];
        v20 = (unsigned int)_o__wcsicmp(v19, v18) != 0;
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        if ( v20 )
          *((_BYTE *)this + 336) = 1;
      }
    }
    else
    {
      std::wstring::wstring((const void **)Src, L"false");
      v15 = v96;
      if ( v97 >= 8 )
        v15 = (_QWORD *)v96[0];
      v16 = Src;
      if ( v93 >= 8 )
        v16 = (void **)Src[0];
      v17 = (unsigned int)_o__wcsicmp(v16, v15) != 0;
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( v17 )
        *((_BYTE *)this + 184) = 1;
    }
  }
  while ( 1 )
  {
    v21 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
    v22 = v21;
    if ( v21 )
      break;
    Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v94);
    std::wstring::wstring((const void **)Src, L"triggername");
    v23 = v94;
    if ( v95 >= 8 )
      v23 = (_QWORD *)v94[0];
    v24 = Src;
    if ( v93 >= 8 )
      v24 = (void **)Src[0];
    v25 = (unsigned int)_o__wcsicmp(v24, v23) == 0;
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( v25 )
    {
      v92 = 0LL;
      v93 = 7LL;
      LOWORD(Src[0]) = 0;
      v26 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, Src);
      v27 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1C5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v26);
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        std::wstring::_Tidy_deallocate_only((__int64)v96);
        std::wstring::_Tidy_deallocate_only((__int64)v94);
        return v27;
      }
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          v31 = (char *)this + 200;
          std::wstring::operator=((void **)this + 25, Src);
          if ( *((_QWORD *)this + 28) < 8uLL )
            v32 = (char *)this + 200;
          else
            v32 = *(char **)v31;
          if ( (unsigned int)_o__wcsicmp(v32, L"TelClientSynthetic.__metadata") )
          {
            if ( *((_QWORD *)this + 28) >= 8uLL )
              v31 = *(char **)v31;
            v33 = _o__wcsicmp(v31, L"TelClientSynthetic.__model");
            v34 = (unsigned __int8)v88;
            if ( !v33 )
              v34 = 1;
            v88 = v34;
          }
          else
          {
            *((_BYTE *)this + 192) = 1;
          }
        }
      }
      else
      {
        v29 = (char *)this + 48;
        std::wstring::operator=((void **)this + 6, Src);
        if ( *((_QWORD *)this + 9) < 8uLL )
          v30 = (char *)this + 48;
        else
          v30 = *(char **)v29;
        if ( (unsigned int)_o__wcsicmp(v30, L"TelClientSynthetic.__metadata") )
        {
          if ( *((_QWORD *)this + 9) >= 8uLL )
            v29 = *(char **)v29;
          if ( !(unsigned int)_o__wcsicmp(v29, L"TelClientSynthetic.__model") )
            v86 = 1;
        }
        else
        {
          *((_BYTE *)this + 40) = 1;
        }
      }
      v35 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v36 = v35;
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1E4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v35);
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        std::wstring::_Tidy_deallocate_only((__int64)v96);
        std::wstring::_Tidy_deallocate_only((__int64)v94);
        return v36;
      }
      goto LABEL_114;
    }
    std::wstring::wstring((const void **)Src, L"propertyselector");
    v37 = v94;
    if ( v95 >= 8 )
      v37 = (_QWORD *)v94[0];
    v38 = Src;
    if ( v93 >= 8 )
      v38 = (void **)Src[0];
    v39 = (unsigned int)_o__wcsicmp(v38, v37) == 0;
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( v39 )
    {
      v40 = Microsoft::Diagnostics::CDualPropertyFilterDef::ParsePropertySelector(this, a2, a3, v6);
      if ( v40 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1E8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v40);
        std::wstring::_Tidy_deallocate_only((__int64)v96);
        std::wstring::_Tidy_deallocate_only((__int64)v94);
        return (unsigned int)v40;
      }
      if ( v6 )
      {
        if ( v6 == 1 && (_BYTE)v88 )
          *((_BYTE *)this + 193) = Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName((void ***)this + 30);
      }
      else if ( v86 )
      {
        *((_BYTE *)this + 41) = Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName((void ***)this + 11);
      }
      ++v89;
    }
    else
    {
      std::wstring::wstring((const void **)Src, L"bitmask");
      v41 = v94;
      if ( v95 >= 8 )
        v41 = (_QWORD *)v94[0];
      v42 = Src;
      if ( v93 >= 8 )
        v42 = (void **)Src[0];
      v43 = (unsigned int)_o__wcsicmp(v42, v41) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( v43 )
      {
        v92 = 0LL;
        v93 = 7LL;
        LOWORD(Src[0]) = 0;
        v44 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, Src);
        v45 = v44;
        if ( v44 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1F8,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v44);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v96);
          std::wstring::_Tidy_deallocate_only((__int64)v94);
          return v45;
        }
        if ( !v6 )
        {
          v46 = (void **)((char *)this + 112);
          goto LABEL_79;
        }
        if ( v6 == 1 )
        {
          v46 = (void **)((char *)this + 264);
LABEL_79:
          std::wstring::operator=(v46, Src);
        }
        v47 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v48 = v47;
        if ( v47 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x203,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v47);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v96);
          std::wstring::_Tidy_deallocate_only((__int64)v94);
          return v48;
        }
        goto LABEL_114;
      }
      std::wstring::wstring((const void **)Src, L"mathoperation");
      v49 = v94;
      if ( v95 >= 8 )
        v49 = (_QWORD *)v94[0];
      v50 = Src;
      if ( v93 >= 8 )
        v50 = (void **)Src[0];
      v51 = (unsigned int)_o__wcsicmp(v50, v49) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( v51 )
      {
        v92 = 0LL;
        v93 = 7LL;
        LOWORD(Src[0]) = 0;
        v52 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, Src);
        v53 = v52;
        if ( v52 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x208,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v52);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v96);
          std::wstring::_Tidy_deallocate_only((__int64)v94);
          return v53;
        }
        if ( v6 )
        {
          if ( v6 == 1 )
          {
            v54 = Microsoft::Diagnostics::Utils::Xml::ConvertStringToMathOperation(Src, (_DWORD *)this + 74);
            ++v8;
            goto LABEL_93;
          }
        }
        else
        {
          v54 = Microsoft::Diagnostics::Utils::Xml::ConvertStringToMathOperation(Src, (_DWORD *)this + 36);
          ++v7;
LABEL_93:
          if ( v54 < 0 )
          {
            if ( a3 )
            {
              v55 = Src;
              if ( v93 >= 8 )
                v55 = (void **)Src[0];
              v56 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v87);
              *(_QWORD *)v84 = v55;
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v56, 4004LL);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x21B,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy_deallocate_only((__int64)Src);
            std::wstring::_Tidy_deallocate_only((__int64)v96);
            std::wstring::_Tidy_deallocate_only((__int64)v94);
            return 2147944010LL;
          }
        }
        v57 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v58 = v57;
        if ( v57 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x21D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v57);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v96);
          std::wstring::_Tidy_deallocate_only((__int64)v94);
          return v58;
        }
        goto LABEL_114;
      }
      std::wstring::wstring((const void **)Src, L"constant");
      v59 = v94;
      if ( v95 >= 8 )
        v59 = (_QWORD *)v94[0];
      v60 = Src;
      if ( v93 >= 8 )
        v60 = (void **)Src[0];
      v61 = (unsigned int)_o__wcsicmp(v60, v59) == 0;
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      if ( !v61 )
      {
        if ( a3 )
        {
          v66 = v94;
          if ( v95 >= 8 )
            v66 = (_QWORD *)v94[0];
          v67 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v87);
          v85 = v66;
          *(_QWORD *)v84 = L"triggercriterion";
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v67, 4000LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x239,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate_only((__int64)v96);
        std::wstring::_Tidy_deallocate_only((__int64)v94);
        return 2147944010LL;
      }
      v92 = 0LL;
      v93 = 7LL;
      LOWORD(Src[0]) = 0;
      v62 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, Src);
      v63 = v62;
      if ( v62 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x222,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v62);
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        std::wstring::_Tidy_deallocate_only((__int64)v96);
        std::wstring::_Tidy_deallocate_only((__int64)v94);
        return v63;
      }
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          std::wstring::operator=((void **)this + 38, Src);
          ++v8;
        }
      }
      else
      {
        std::wstring::operator=((void **)this + 19, Src);
        ++v7;
      }
      v64 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v65 = v64;
      if ( v64 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x22F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v64);
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        std::wstring::_Tidy_deallocate_only((__int64)v96);
        std::wstring::_Tidy_deallocate_only((__int64)v94);
        return v65;
      }
LABEL_114:
      std::wstring::_Tidy_deallocate_only((__int64)Src);
    }
  }
  if ( (int)(v21 + 0x80000000) >= 0 && v21 != -2147024270 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)v21);
    std::wstring::_Tidy_deallocate_only((__int64)v96);
    std::wstring::_Tidy_deallocate_only((__int64)v94);
    return v22;
  }
  if ( ++v6 <= 2 )
  {
    v69 = (void **)v96;
    goto LABEL_144;
  }
  if ( a3 )
  {
    v68 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v87);
    Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v68, 4005LL);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x246,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
    (const char *)0x8007064ALL);
  std::wstring::_Tidy_deallocate_only((__int64)v96);
  std::wstring::_Tidy_deallocate_only((__int64)v94);
  return 2147944010LL;
}

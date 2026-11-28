/*
 * XREFs of ?ConvertStringToTdhType@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x180032C00
 * Callers:
 *     ?Parse@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18005B8C0 (-Parse@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorI.c)
 *     ?ParseWnfStructure@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800EDC74 (-ParseWnfStructure@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsing.c)
 *     ?ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800F4CAC (-ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PE.c)
 * Callees:
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::ConvertStringToTdhType(wchar_t *String2, _DWORD *a2)
{
  const wchar_t *v4; // rdx
  const wchar_t *v5; // rcx
  bool v6; // bl
  __int64 v7; // rdx
  char v8; // si
  const wchar_t *v9; // rdx
  const wchar_t *v10; // rcx
  __int64 v11; // rdx
  const wchar_t *v12; // rdx
  const wchar_t *v13; // rcx
  char v14; // bl
  const wchar_t *v15; // rdx
  const wchar_t *v16; // rcx
  bool v17; // bl
  __int64 v18; // rdx
  const wchar_t *v19; // rdx
  const wchar_t *v20; // rcx
  bool v21; // bl
  __int64 v22; // rdx
  const wchar_t *v23; // rdx
  const wchar_t *v24; // rcx
  bool v25; // bl
  __int64 v26; // rdx
  const wchar_t *v27; // rdx
  const wchar_t *v28; // rcx
  bool v29; // bl
  __int64 v30; // rdx
  const wchar_t *v31; // rdx
  const wchar_t *v32; // rcx
  bool v33; // bl
  __int64 v34; // rdx
  char v35; // si
  const wchar_t *v36; // rdx
  const wchar_t *v37; // rcx
  __int64 v38; // rdx
  const wchar_t *v39; // rdx
  const wchar_t *v40; // rcx
  char v41; // bl
  const wchar_t *v42; // rdx
  const wchar_t *v43; // rcx
  bool v44; // bl
  __int64 v45; // rdx
  char v46; // si
  const wchar_t *v47; // rdx
  const wchar_t *v48; // rcx
  __int64 v49; // rdx
  const wchar_t *v50; // rdx
  const wchar_t *v51; // rcx
  const wchar_t *v52; // rdx
  const wchar_t *v53; // rcx
  char v54; // bl
  const wchar_t *v56; // rdx
  const wchar_t *v57; // rcx
  bool v58; // bl
  __int64 v59; // rdx
  const wchar_t *v60; // rdx
  const wchar_t *v61; // rcx
  bool v62; // bl
  __int64 v63; // rdx
  const wchar_t *v64; // rdx
  const wchar_t *v65; // rcx
  bool v66; // bl
  __int64 v67; // rdx
  const wchar_t *v68; // rdx
  const wchar_t *v69; // rcx
  bool v70; // bl
  __int64 v71; // rdx
  const wchar_t *v72; // rdx
  const wchar_t *v73; // rcx
  bool v74; // bl
  __int64 v75; // rdx
  const wchar_t *v76; // rdx
  const wchar_t *v77; // rcx
  bool v78; // bl
  __int64 v79; // rdx
  const wchar_t *v80; // rdx
  const wchar_t *v81; // rcx
  bool v82; // bl
  __int64 v83; // rdx
  const wchar_t *v84; // rdx
  const wchar_t *v85; // rcx
  bool v86; // bl
  __int64 v87; // rdx
  const wchar_t *v88; // rdx
  const wchar_t *v89; // rcx
  bool v90; // bl
  __int64 v91; // rdx
  const wchar_t *v92; // rdx
  const wchar_t *v93; // rcx
  bool v94; // bl
  __int64 v95; // rdx
  const wchar_t *v96; // rdx
  const wchar_t *v97; // rcx
  bool v98; // bl
  __int64 v99; // rdx
  const wchar_t *v100; // rdx
  const wchar_t *v101; // rcx
  bool v102; // bl
  __int64 v103; // rdx
  const wchar_t *v104; // rdx
  const wchar_t *v105; // rcx
  bool v106; // bl
  __int64 v107; // rdx
  const wchar_t *v108; // rcx
  bool v109; // bl
  __int64 v110; // rdx
  wchar_t *v111[3]; // [rsp+38h] [rbp-39h] BYREF
  unsigned __int64 v112; // [rsp+50h] [rbp-21h]
  wchar_t *Src[3]; // [rsp+58h] [rbp-19h] BYREF
  unsigned __int64 v114; // [rsp+70h] [rbp-1h]
  wchar_t *String1[3]; // [rsp+78h] [rbp+7h] BYREF
  unsigned __int64 v116; // [rsp+90h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  std::wstring::wstring(String1, L"TDH_NULL");
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v4 = String2;
  else
    v4 = *(const wchar_t **)String2;
  v5 = (const wchar_t *)String1;
  if ( v116 >= 8 )
    v5 = String1[0];
  v6 = _wcsicmp(v5, v4) == 0;
  LOBYTE(v7) = 1;
  std::wstring::_Tidy(String1, v7, 0LL);
  if ( v6 )
  {
    *a2 = 0;
    return 0LL;
  }
  std::wstring::wstring(Src, L"TDH_UNICODESTRING");
  v8 = 1;
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v9 = String2;
  else
    v9 = *(const wchar_t **)String2;
  v10 = (const wchar_t *)Src;
  if ( v114 >= 8 )
    v10 = Src[0];
  if ( !_wcsicmp(v10, v9) )
    goto LABEL_96;
  std::wstring::wstring(String1, L"string");
  v8 = 3;
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v12 = String2;
  else
    v12 = *(const wchar_t **)String2;
  v13 = (const wchar_t *)String1;
  if ( v116 >= 8 )
    v13 = String1[0];
  if ( _wcsicmp(v13, v12) )
    v14 = 0;
  else
LABEL_96:
    v14 = 1;
  if ( (v8 & 2) != 0 )
  {
    v8 &= ~2u;
    LOBYTE(v11) = 1;
    std::wstring::_Tidy(String1, v11, 0LL);
  }
  if ( (v8 & 1) != 0 )
  {
    v8 &= ~1u;
    LOBYTE(v11) = 1;
    std::wstring::_Tidy(Src, v11, 0LL);
  }
  if ( v14 )
  {
    *a2 = 1;
    return 0LL;
  }
  std::wstring::wstring(Src, L"TDH_ANSISTRING");
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v15 = String2;
  else
    v15 = *(const wchar_t **)String2;
  v16 = (const wchar_t *)Src;
  if ( v114 >= 8 )
    v16 = Src[0];
  v17 = _wcsicmp(v16, v15) == 0;
  LOBYTE(v18) = 1;
  std::wstring::_Tidy(Src, v18, 0LL);
  if ( v17 )
  {
    *a2 = 2;
    return 0LL;
  }
  std::wstring::wstring(Src, L"TDH_INT8");
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v19 = String2;
  else
    v19 = *(const wchar_t **)String2;
  v20 = (const wchar_t *)Src;
  if ( v114 >= 8 )
    v20 = Src[0];
  v21 = _wcsicmp(v20, v19) == 0;
  LOBYTE(v22) = 1;
  std::wstring::_Tidy(Src, v22, 0LL);
  if ( v21 )
  {
    *a2 = 3;
    return 0LL;
  }
  std::wstring::wstring(Src, L"TDH_UINT8");
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v23 = String2;
  else
    v23 = *(const wchar_t **)String2;
  v24 = (const wchar_t *)Src;
  if ( v114 >= 8 )
    v24 = Src[0];
  v25 = _wcsicmp(v24, v23) == 0;
  LOBYTE(v26) = 1;
  std::wstring::_Tidy(Src, v26, 0LL);
  if ( v25 )
  {
    *a2 = 4;
    return 0LL;
  }
  std::wstring::wstring(Src, L"TDH_INT16");
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v27 = String2;
  else
    v27 = *(const wchar_t **)String2;
  v28 = (const wchar_t *)Src;
  if ( v114 >= 8 )
    v28 = Src[0];
  v29 = _wcsicmp(v28, v27) == 0;
  LOBYTE(v30) = 1;
  std::wstring::_Tidy(Src, v30, 0LL);
  if ( v29 )
  {
    *a2 = 5;
    return 0LL;
  }
  std::wstring::wstring(Src, L"TDH_UINT16");
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v31 = String2;
  else
    v31 = *(const wchar_t **)String2;
  v32 = (const wchar_t *)Src;
  if ( v114 >= 8 )
    v32 = Src[0];
  v33 = _wcsicmp(v32, v31) == 0;
  LOBYTE(v34) = 1;
  std::wstring::_Tidy(Src, v34, 0LL);
  if ( v33 )
  {
    *a2 = 6;
    return 0LL;
  }
  std::wstring::wstring(String1, L"TDH_INT32");
  v35 = v8 | 4;
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v36 = String2;
  else
    v36 = *(const wchar_t **)String2;
  v37 = (const wchar_t *)String1;
  if ( v116 >= 8 )
    v37 = String1[0];
  if ( !_wcsicmp(v37, v36) )
    goto LABEL_115;
  std::wstring::wstring(Src, L"dword");
  v35 |= 8u;
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v39 = String2;
  else
    v39 = *(const wchar_t **)String2;
  v40 = (const wchar_t *)Src;
  if ( v114 >= 8 )
    v40 = Src[0];
  if ( _wcsicmp(v40, v39) )
    v41 = 0;
  else
LABEL_115:
    v41 = 1;
  if ( (v35 & 8) != 0 )
  {
    v35 &= ~8u;
    LOBYTE(v38) = 1;
    std::wstring::_Tidy(Src, v38, 0LL);
  }
  if ( (v35 & 4) != 0 )
  {
    v35 &= ~4u;
    LOBYTE(v38) = 1;
    std::wstring::_Tidy(String1, v38, 0LL);
  }
  if ( v41 )
  {
    *a2 = 7;
    return 0LL;
  }
  std::wstring::wstring(Src, L"TDH_UINT32");
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v42 = String2;
  else
    v42 = *(const wchar_t **)String2;
  v43 = (const wchar_t *)Src;
  if ( v114 >= 8 )
    v43 = Src[0];
  v44 = _wcsicmp(v43, v42) == 0;
  LOBYTE(v45) = 1;
  std::wstring::_Tidy(Src, v45, 0LL);
  if ( v44 )
  {
    *a2 = 8;
    return 0LL;
  }
  std::wstring::wstring(v111, L"TDH_INT64");
  v46 = v35 | 0x10;
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v47 = String2;
  else
    v47 = *(const wchar_t **)String2;
  v48 = (const wchar_t *)v111;
  if ( v112 >= 8 )
    v48 = v111[0];
  if ( !_wcsicmp(v48, v47) )
    goto LABEL_83;
  std::wstring::wstring(String1, L"dword64");
  v46 |= 0x20u;
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v50 = String2;
  else
    v50 = *(const wchar_t **)String2;
  v51 = (const wchar_t *)String1;
  if ( v116 >= 8 )
    v51 = String1[0];
  if ( !_wcsicmp(v51, v50) )
    goto LABEL_83;
  std::wstring::wstring(Src, L"numeric");
  v46 |= 0x40u;
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v52 = String2;
  else
    v52 = *(const wchar_t **)String2;
  v53 = (const wchar_t *)Src;
  if ( v114 >= 8 )
    v53 = Src[0];
  if ( _wcsicmp(v53, v52) )
    v54 = 0;
  else
LABEL_83:
    v54 = 1;
  if ( (v46 & 0x40) != 0 )
  {
    v46 &= ~0x40u;
    LOBYTE(v49) = 1;
    std::wstring::_Tidy(Src, v49, 0LL);
  }
  if ( (v46 & 0x20) != 0 )
  {
    v46 &= ~0x20u;
    LOBYTE(v49) = 1;
    std::wstring::_Tidy(String1, v49, 0LL);
  }
  if ( (v46 & 0x10) != 0 )
  {
    LOBYTE(v49) = 1;
    std::wstring::_Tidy(v111, v49, 0LL);
  }
  if ( v54 )
  {
    *a2 = 9;
    return 0LL;
  }
  std::wstring::wstring(v111, L"TDH_UINT64");
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v56 = String2;
  else
    v56 = *(const wchar_t **)String2;
  v57 = (const wchar_t *)v111;
  if ( v112 >= 8 )
    v57 = v111[0];
  v58 = _wcsicmp(v57, v56) == 0;
  LOBYTE(v59) = 1;
  std::wstring::_Tidy(v111, v59, 0LL);
  if ( v58 )
  {
    *a2 = 10;
    return 0LL;
  }
  std::wstring::wstring(v111, L"TDH_FLOAT");
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v60 = String2;
  else
    v60 = *(const wchar_t **)String2;
  v61 = (const wchar_t *)v111;
  if ( v112 >= 8 )
    v61 = v111[0];
  v62 = _wcsicmp(v61, v60) == 0;
  LOBYTE(v63) = 1;
  std::wstring::_Tidy(v111, v63, 0LL);
  if ( v62 )
  {
    *a2 = 11;
    return 0LL;
  }
  std::wstring::wstring(v111, L"TDH_DOUBLE");
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v64 = String2;
  else
    v64 = *(const wchar_t **)String2;
  v65 = (const wchar_t *)v111;
  if ( v112 >= 8 )
    v65 = v111[0];
  v66 = _wcsicmp(v65, v64) == 0;
  LOBYTE(v67) = 1;
  std::wstring::_Tidy(v111, v67, 0LL);
  if ( v66 )
  {
    *a2 = 12;
    return 0LL;
  }
  std::wstring::wstring(v111, L"TDH_BOOLEAN");
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v68 = String2;
  else
    v68 = *(const wchar_t **)String2;
  v69 = (const wchar_t *)v111;
  if ( v112 >= 8 )
    v69 = v111[0];
  v70 = _wcsicmp(v69, v68) == 0;
  LOBYTE(v71) = 1;
  std::wstring::_Tidy(v111, v71, 0LL);
  if ( v70 )
  {
    *a2 = 13;
    return 0LL;
  }
  std::wstring::wstring(v111, L"TDH_BINARY");
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v72 = String2;
  else
    v72 = *(const wchar_t **)String2;
  v73 = (const wchar_t *)v111;
  if ( v112 >= 8 )
    v73 = v111[0];
  v74 = _wcsicmp(v73, v72) == 0;
  LOBYTE(v75) = 1;
  std::wstring::_Tidy(v111, v75, 0LL);
  if ( v74 )
  {
    *a2 = 14;
    return 0LL;
  }
  std::wstring::wstring(v111, L"TDH_GUID");
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v76 = String2;
  else
    v76 = *(const wchar_t **)String2;
  v77 = (const wchar_t *)v111;
  if ( v112 >= 8 )
    v77 = v111[0];
  v78 = _wcsicmp(v77, v76) == 0;
  LOBYTE(v79) = 1;
  std::wstring::_Tidy(v111, v79, 0LL);
  if ( v78 )
  {
    *a2 = 15;
    return 0LL;
  }
  std::wstring::wstring(v111, L"TDH_POINTER");
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v80 = String2;
  else
    v80 = *(const wchar_t **)String2;
  v81 = (const wchar_t *)v111;
  if ( v112 >= 8 )
    v81 = v111[0];
  v82 = _wcsicmp(v81, v80) == 0;
  LOBYTE(v83) = 1;
  std::wstring::_Tidy(v111, v83, 0LL);
  if ( v82 )
  {
    *a2 = 16;
    return 0LL;
  }
  std::wstring::wstring(v111, L"TDH_FILETIME");
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v84 = String2;
  else
    v84 = *(const wchar_t **)String2;
  v85 = (const wchar_t *)v111;
  if ( v112 >= 8 )
    v85 = v111[0];
  v86 = _wcsicmp(v85, v84) == 0;
  LOBYTE(v87) = 1;
  std::wstring::_Tidy(v111, v87, 0LL);
  if ( v86 )
  {
    *a2 = 17;
    return 0LL;
  }
  std::wstring::wstring(v111, L"TDH_SYSTEMTIME");
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v88 = String2;
  else
    v88 = *(const wchar_t **)String2;
  v89 = (const wchar_t *)v111;
  if ( v112 >= 8 )
    v89 = v111[0];
  v90 = _wcsicmp(v89, v88) == 0;
  LOBYTE(v91) = 1;
  std::wstring::_Tidy(v111, v91, 0LL);
  if ( v90 )
  {
    *a2 = 18;
    return 0LL;
  }
  std::wstring::wstring(v111, L"TDH_SID");
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v92 = String2;
  else
    v92 = *(const wchar_t **)String2;
  v93 = (const wchar_t *)v111;
  if ( v112 >= 8 )
    v93 = v111[0];
  v94 = _wcsicmp(v93, v92) == 0;
  LOBYTE(v95) = 1;
  std::wstring::_Tidy(v111, v95, 0LL);
  if ( v94 )
  {
    *a2 = 19;
    return 0LL;
  }
  std::wstring::wstring(v111, L"TDH_HEXINT32");
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v96 = String2;
  else
    v96 = *(const wchar_t **)String2;
  v97 = (const wchar_t *)v111;
  if ( v112 >= 8 )
    v97 = v111[0];
  v98 = _wcsicmp(v97, v96) == 0;
  LOBYTE(v99) = 1;
  std::wstring::_Tidy(v111, v99, 0LL);
  if ( v98 )
  {
    *a2 = 20;
    return 0LL;
  }
  std::wstring::wstring(v111, L"TDH_HEXINT64");
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v100 = String2;
  else
    v100 = *(const wchar_t **)String2;
  v101 = (const wchar_t *)v111;
  if ( v112 >= 8 )
    v101 = v111[0];
  v102 = _wcsicmp(v101, v100) == 0;
  LOBYTE(v103) = 1;
  std::wstring::_Tidy(v111, v103, 0LL);
  if ( v102 )
  {
    *a2 = 21;
    return 0LL;
  }
  std::wstring::wstring(v111, L"TDH_COUNTEDSTRING");
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v104 = String2;
  else
    v104 = *(const wchar_t **)String2;
  v105 = (const wchar_t *)v111;
  if ( v112 >= 8 )
    v105 = v111[0];
  v106 = _wcsicmp(v105, v104) == 0;
  LOBYTE(v107) = 1;
  std::wstring::_Tidy(v111, v107, 0LL);
  if ( v106 )
  {
    *a2 = 300;
    return 0LL;
  }
  std::wstring::wstring(v111, L"TDH_COUNTEDANSISTRING");
  if ( *((_QWORD *)String2 + 3) >= 8uLL )
    String2 = *(wchar_t **)String2;
  v108 = (const wchar_t *)v111;
  if ( v112 >= 8 )
    v108 = v111[0];
  v109 = _wcsicmp(v108, String2) == 0;
  LOBYTE(v110) = 1;
  std::wstring::_Tidy(v111, v110, 0LL);
  if ( v109 )
  {
    *a2 = 301;
    return 0LL;
  }
  return wil::details::in1diag3::Return_Win32PreRelease(
           retaddr,
           (void *)0x2E0,
           (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
           (const char *)0x64A);
}

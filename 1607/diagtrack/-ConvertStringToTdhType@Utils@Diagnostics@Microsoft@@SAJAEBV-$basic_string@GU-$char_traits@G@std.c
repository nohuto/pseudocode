/*
 * XREFs of ?ConvertStringToTdhType@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x1800ED240
 * Callers:
 *     ?Parse@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800EE0D0 (-Parse@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorI.c)
 *     ?ParseWnfStructure@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180129754 (-ParseWnfStructure@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsing.c)
 *     ?ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180132B6C (-ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PE.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::ConvertStringToTdhType(__int64 a1, _DWORD *a2)
{
  char *v3; // rcx
  bool v4; // bl
  char v5; // si
  char *v6; // rcx
  char *v7; // rcx
  char v8; // bl
  char *v9; // rcx
  bool v10; // bl
  char *v11; // rcx
  bool v12; // bl
  char *v13; // rcx
  bool v14; // bl
  char *v15; // rcx
  bool v16; // bl
  char *v17; // rcx
  bool v18; // bl
  char v19; // si
  char *v20; // rcx
  char *v21; // rcx
  char v22; // bl
  char *v23; // rcx
  bool v24; // bl
  char v25; // si
  char *v26; // rcx
  char *v27; // rcx
  char *v28; // rcx
  char v29; // bl
  char *v30; // rcx
  bool v31; // bl
  char *v32; // rcx
  bool v33; // bl
  char *v34; // rcx
  bool v35; // bl
  char *v36; // rcx
  bool v37; // bl
  char *v38; // rcx
  bool v39; // bl
  char *v40; // rcx
  bool v41; // bl
  char *v42; // rcx
  bool v43; // bl
  char *v44; // rcx
  bool v45; // bl
  char *v46; // rcx
  bool v47; // bl
  char *v48; // rcx
  bool v49; // bl
  char *v50; // rcx
  bool v51; // bl
  char *v52; // rcx
  bool v53; // bl
  char *v54; // rcx
  bool v55; // bl
  char *v56; // rcx
  bool v57; // bl
  char v59[24]; // [rsp+38h] [rbp-39h] BYREF
  unsigned __int64 v60; // [rsp+50h] [rbp-21h]
  char v61[24]; // [rsp+58h] [rbp-19h] BYREF
  unsigned __int64 v62; // [rsp+70h] [rbp-1h]
  char v63[24]; // [rsp+78h] [rbp+7h] BYREF
  unsigned __int64 v64; // [rsp+90h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  std::wstring::wstring(v63, (char *)L"TDH_NULL");
  v3 = v63;
  if ( v64 >= 8 )
    v3 = *(char **)v63;
  v4 = (unsigned int)_o__wcsicmp(v3) == 0;
  std::wstring::_Tidy(v63, 1, 0LL);
  if ( v4 )
  {
    *a2 = 0;
    return 0LL;
  }
  std::wstring::wstring(v61, (char *)L"TDH_UNICODESTRING");
  v5 = 1;
  v6 = v61;
  if ( v62 >= 8 )
    v6 = *(char **)v61;
  if ( !(unsigned int)_o__wcsicmp(v6) )
    goto LABEL_12;
  std::wstring::wstring(v63, (char *)L"string");
  v5 = 3;
  v7 = v63;
  if ( v64 >= 8 )
    v7 = *(char **)v63;
  if ( (unsigned int)_o__wcsicmp(v7) )
    v8 = 0;
  else
LABEL_12:
    v8 = 1;
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    std::wstring::_Tidy(v63, 1, 0LL);
  }
  if ( (v5 & 1) != 0 )
  {
    v5 &= ~1u;
    std::wstring::_Tidy(v61, 1, 0LL);
  }
  if ( v8 )
  {
    *a2 = 1;
    return 0LL;
  }
  std::wstring::wstring(v61, (char *)L"TDH_ANSISTRING");
  v9 = v61;
  if ( v62 >= 8 )
    v9 = *(char **)v61;
  v10 = (unsigned int)_o__wcsicmp(v9) == 0;
  std::wstring::_Tidy(v61, 1, 0LL);
  if ( v10 )
  {
    *a2 = 2;
    return 0LL;
  }
  std::wstring::wstring(v61, (char *)L"TDH_INT8");
  v11 = v61;
  if ( v62 >= 8 )
    v11 = *(char **)v61;
  v12 = (unsigned int)_o__wcsicmp(v11) == 0;
  std::wstring::_Tidy(v61, 1, 0LL);
  if ( v12 )
  {
    *a2 = 3;
    return 0LL;
  }
  std::wstring::wstring(v61, (char *)L"TDH_UINT8");
  v13 = v61;
  if ( v62 >= 8 )
    v13 = *(char **)v61;
  v14 = (unsigned int)_o__wcsicmp(v13) == 0;
  std::wstring::_Tidy(v61, 1, 0LL);
  if ( v14 )
  {
    *a2 = 4;
    return 0LL;
  }
  std::wstring::wstring(v61, (char *)L"TDH_INT16");
  v15 = v61;
  if ( v62 >= 8 )
    v15 = *(char **)v61;
  v16 = (unsigned int)_o__wcsicmp(v15) == 0;
  std::wstring::_Tidy(v61, 1, 0LL);
  if ( v16 )
  {
    *a2 = 5;
    return 0LL;
  }
  std::wstring::wstring(v61, (char *)L"TDH_UINT16");
  v17 = v61;
  if ( v62 >= 8 )
    v17 = *(char **)v61;
  v18 = (unsigned int)_o__wcsicmp(v17) == 0;
  std::wstring::_Tidy(v61, 1, 0LL);
  if ( v18 )
  {
    *a2 = 6;
    return 0LL;
  }
  std::wstring::wstring(v63, (char *)L"TDH_INT32");
  v19 = v5 | 4;
  v20 = v63;
  if ( v64 >= 8 )
    v20 = *(char **)v63;
  if ( !(unsigned int)_o__wcsicmp(v20) )
    goto LABEL_46;
  std::wstring::wstring(v61, (char *)L"dword");
  v19 |= 8u;
  v21 = v61;
  if ( v62 >= 8 )
    v21 = *(char **)v61;
  if ( (unsigned int)_o__wcsicmp(v21) )
    v22 = 0;
  else
LABEL_46:
    v22 = 1;
  if ( (v19 & 8) != 0 )
  {
    v19 &= ~8u;
    std::wstring::_Tidy(v61, 1, 0LL);
  }
  if ( (v19 & 4) != 0 )
  {
    v19 &= ~4u;
    std::wstring::_Tidy(v63, 1, 0LL);
  }
  if ( v22 )
  {
    *a2 = 7;
    return 0LL;
  }
  std::wstring::wstring(v61, (char *)L"TDH_UINT32");
  v23 = v61;
  if ( v62 >= 8 )
    v23 = *(char **)v61;
  v24 = (unsigned int)_o__wcsicmp(v23) == 0;
  std::wstring::_Tidy(v61, 1, 0LL);
  if ( v24 )
  {
    *a2 = 8;
    return 0LL;
  }
  std::wstring::wstring(v59, (char *)L"TDH_INT64");
  v25 = v19 | 0x10;
  v26 = v59;
  if ( v60 >= 8 )
    v26 = *(char **)v59;
  if ( !(unsigned int)_o__wcsicmp(v26) )
    goto LABEL_67;
  std::wstring::wstring(v63, (char *)L"dword64");
  v25 |= 0x20u;
  v27 = v63;
  if ( v64 >= 8 )
    v27 = *(char **)v63;
  if ( !(unsigned int)_o__wcsicmp(v27) )
    goto LABEL_67;
  std::wstring::wstring(v61, (char *)L"numeric");
  v25 |= 0x40u;
  v28 = v61;
  if ( v62 >= 8 )
    v28 = *(char **)v61;
  if ( (unsigned int)_o__wcsicmp(v28) )
    v29 = 0;
  else
LABEL_67:
    v29 = 1;
  if ( (v25 & 0x40) != 0 )
  {
    v25 &= ~0x40u;
    std::wstring::_Tidy(v61, 1, 0LL);
  }
  if ( (v25 & 0x20) != 0 )
  {
    v25 &= ~0x20u;
    std::wstring::_Tidy(v63, 1, 0LL);
  }
  if ( (v25 & 0x10) != 0 )
    std::wstring::_Tidy(v59, 1, 0LL);
  if ( v29 )
  {
    *a2 = 9;
    return 0LL;
  }
  std::wstring::wstring(v59, (char *)L"TDH_UINT64");
  v30 = v59;
  if ( v60 >= 8 )
    v30 = *(char **)v59;
  v31 = (unsigned int)_o__wcsicmp(v30) == 0;
  std::wstring::_Tidy(v59, 1, 0LL);
  if ( v31 )
  {
    *a2 = 10;
    return 0LL;
  }
  std::wstring::wstring(v59, (char *)L"TDH_FLOAT");
  v32 = v59;
  if ( v60 >= 8 )
    v32 = *(char **)v59;
  v33 = (unsigned int)_o__wcsicmp(v32) == 0;
  std::wstring::_Tidy(v59, 1, 0LL);
  if ( v33 )
  {
    *a2 = 11;
    return 0LL;
  }
  std::wstring::wstring(v59, (char *)L"TDH_DOUBLE");
  v34 = v59;
  if ( v60 >= 8 )
    v34 = *(char **)v59;
  v35 = (unsigned int)_o__wcsicmp(v34) == 0;
  std::wstring::_Tidy(v59, 1, 0LL);
  if ( v35 )
  {
    *a2 = 12;
    return 0LL;
  }
  std::wstring::wstring(v59, (char *)L"TDH_BOOLEAN");
  v36 = v59;
  if ( v60 >= 8 )
    v36 = *(char **)v59;
  v37 = (unsigned int)_o__wcsicmp(v36) == 0;
  std::wstring::_Tidy(v59, 1, 0LL);
  if ( v37 )
  {
    *a2 = 13;
    return 0LL;
  }
  std::wstring::wstring(v59, (char *)L"TDH_BINARY");
  v38 = v59;
  if ( v60 >= 8 )
    v38 = *(char **)v59;
  v39 = (unsigned int)_o__wcsicmp(v38) == 0;
  std::wstring::_Tidy(v59, 1, 0LL);
  if ( v39 )
  {
    *a2 = 14;
    return 0LL;
  }
  std::wstring::wstring(v59, (char *)L"TDH_GUID");
  v40 = v59;
  if ( v60 >= 8 )
    v40 = *(char **)v59;
  v41 = (unsigned int)_o__wcsicmp(v40) == 0;
  std::wstring::_Tidy(v59, 1, 0LL);
  if ( v41 )
  {
    *a2 = 15;
    return 0LL;
  }
  std::wstring::wstring(v59, (char *)L"TDH_POINTER");
  v42 = v59;
  if ( v60 >= 8 )
    v42 = *(char **)v59;
  v43 = (unsigned int)_o__wcsicmp(v42) == 0;
  std::wstring::_Tidy(v59, 1, 0LL);
  if ( v43 )
  {
    *a2 = 16;
    return 0LL;
  }
  std::wstring::wstring(v59, (char *)L"TDH_FILETIME");
  v44 = v59;
  if ( v60 >= 8 )
    v44 = *(char **)v59;
  v45 = (unsigned int)_o__wcsicmp(v44) == 0;
  std::wstring::_Tidy(v59, 1, 0LL);
  if ( v45 )
  {
    *a2 = 17;
    return 0LL;
  }
  std::wstring::wstring(v59, (char *)L"TDH_SYSTEMTIME");
  v46 = v59;
  if ( v60 >= 8 )
    v46 = *(char **)v59;
  v47 = (unsigned int)_o__wcsicmp(v46) == 0;
  std::wstring::_Tidy(v59, 1, 0LL);
  if ( v47 )
  {
    *a2 = 18;
    return 0LL;
  }
  std::wstring::wstring(v59, (char *)L"TDH_SID");
  v48 = v59;
  if ( v60 >= 8 )
    v48 = *(char **)v59;
  v49 = (unsigned int)_o__wcsicmp(v48) == 0;
  std::wstring::_Tidy(v59, 1, 0LL);
  if ( v49 )
  {
    *a2 = 19;
    return 0LL;
  }
  std::wstring::wstring(v59, (char *)L"TDH_HEXINT32");
  v50 = v59;
  if ( v60 >= 8 )
    v50 = *(char **)v59;
  v51 = (unsigned int)_o__wcsicmp(v50) == 0;
  std::wstring::_Tidy(v59, 1, 0LL);
  if ( v51 )
  {
    *a2 = 20;
    return 0LL;
  }
  std::wstring::wstring(v59, (char *)L"TDH_HEXINT64");
  v52 = v59;
  if ( v60 >= 8 )
    v52 = *(char **)v59;
  v53 = (unsigned int)_o__wcsicmp(v52) == 0;
  std::wstring::_Tidy(v59, 1, 0LL);
  if ( v53 )
  {
    *a2 = 21;
    return 0LL;
  }
  std::wstring::wstring(v59, (char *)L"TDH_COUNTEDSTRING");
  v54 = v59;
  if ( v60 >= 8 )
    v54 = *(char **)v59;
  v55 = (unsigned int)_o__wcsicmp(v54) == 0;
  std::wstring::_Tidy(v59, 1, 0LL);
  if ( v55 )
  {
    *a2 = 300;
    return 0LL;
  }
  std::wstring::wstring(v59, (char *)L"TDH_COUNTEDANSISTRING");
  v56 = v59;
  if ( v60 >= 8 )
    v56 = *(char **)v59;
  v57 = (unsigned int)_o__wcsicmp(v56) == 0;
  std::wstring::_Tidy(v59, 1, 0LL);
  if ( v57 )
  {
    *a2 = 301;
    return 0LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x38B,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
           (const char *)0x64A);
}

/*
 * XREFs of ?ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x180104F14
 * Callers:
 *     ?Parse@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180105CE0 (-Parse@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorI.c)
 *     ?ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180194600 (-ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsing.c)
 *     ?ParseFilter@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x18019D78C (-ParseFilter@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@P.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToTdhType(const wchar_t *a1, _DWORD *a2)
{
  const wchar_t *v4; // rdx
  const wchar_t *v5; // rcx
  bool v6; // bl
  const wchar_t *v7; // rdx
  const wchar_t *v8; // rcx
  char v9; // r15
  char v10; // r14
  const wchar_t *v11; // rdx
  const wchar_t *v12; // rcx
  char v13; // bl
  char v14; // r14
  const wchar_t *v15; // rdx
  const wchar_t *v16; // rcx
  bool v17; // bl
  const wchar_t *v18; // rdx
  const wchar_t *v19; // rcx
  bool v20; // bl
  const wchar_t *v21; // rdx
  const wchar_t *v22; // rcx
  bool v23; // bl
  const wchar_t *v24; // rdx
  const wchar_t *v25; // rcx
  bool v26; // bl
  const wchar_t *v27; // rdx
  const wchar_t *v28; // rcx
  bool v29; // bl
  char v30; // r14
  const wchar_t *v31; // rdx
  const wchar_t *v32; // rcx
  const wchar_t *v33; // rdx
  const wchar_t *v34; // rcx
  char v35; // bl
  char v36; // r14
  const wchar_t *v37; // rdx
  const wchar_t *v38; // rcx
  bool v39; // bl
  char v40; // r14
  const wchar_t *v41; // rdx
  const wchar_t *v42; // rcx
  const wchar_t *v43; // rdx
  const wchar_t *v44; // rcx
  const wchar_t *v45; // rdx
  const wchar_t *v46; // rcx
  const wchar_t *v47; // rdx
  const wchar_t *v48; // rcx
  bool v49; // bl
  const wchar_t *v50; // rdx
  const wchar_t *v51; // rcx
  bool v52; // bl
  const wchar_t *v53; // rdx
  const wchar_t *v54; // rcx
  bool v55; // bl
  const wchar_t *v56; // rdx
  const wchar_t *v57; // rcx
  bool v58; // bl
  const wchar_t *v59; // rdx
  const wchar_t *v60; // rcx
  bool v61; // bl
  const wchar_t *v62; // rdx
  const wchar_t *v63; // rcx
  bool v64; // bl
  const wchar_t *v65; // rdx
  const wchar_t *v66; // rcx
  bool v67; // bl
  const wchar_t *v68; // rdx
  const wchar_t *v69; // rcx
  bool v70; // bl
  const wchar_t *v71; // rdx
  const wchar_t *v72; // rcx
  bool v73; // bl
  const wchar_t *v74; // rdx
  const wchar_t *v75; // rcx
  bool v76; // bl
  const wchar_t *v77; // rdx
  const wchar_t *v78; // rcx
  bool v79; // bl
  const wchar_t *v80; // rdx
  const wchar_t *v81; // rcx
  bool v82; // bl
  const wchar_t *v83; // rdx
  const wchar_t *v84; // rcx
  bool v85; // bl
  const wchar_t *v86; // rcx
  bool v87; // bl
  char v89[24]; // [rsp+38h] [rbp-39h] BYREF
  unsigned __int64 v90; // [rsp+50h] [rbp-21h]
  char v91[24]; // [rsp+58h] [rbp-19h] BYREF
  unsigned __int64 v92; // [rsp+70h] [rbp-1h]
  char v93[24]; // [rsp+78h] [rbp+7h] BYREF
  unsigned __int64 v94; // [rsp+90h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  std::wstring::wstring(v93, L"TDH_NULL");
  v4 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v4 = *(const wchar_t **)a1;
  v5 = (const wchar_t *)v93;
  if ( v94 >= 8 )
    v5 = *(const wchar_t **)v93;
  v6 = _o__wcsicmp(v5, v4) == 0;
  std::wstring::_Tidy_deallocate((__int64)v93);
  if ( v6 )
  {
    *a2 = 0;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_UNICODESTRING");
  v7 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v7 = *(const wchar_t **)a1;
  v8 = (const wchar_t *)v91;
  if ( v92 >= 8 )
    v8 = *(const wchar_t **)v91;
  v9 = 1;
  v10 = 1;
  if ( !_o__wcsicmp(v8, v7) )
    goto LABEL_18;
  std::wstring::wstring(v93, L"string");
  v11 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v11 = *(const wchar_t **)a1;
  v12 = (const wchar_t *)v93;
  if ( v94 >= 8 )
    v12 = *(const wchar_t **)v93;
  v10 = 3;
  if ( _o__wcsicmp(v12, v11) )
    v13 = 0;
  else
LABEL_18:
    v13 = 1;
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v93);
  }
  v14 = v10 & 0xFE;
  std::wstring::_Tidy_deallocate((__int64)v91);
  if ( v13 )
  {
    *a2 = 1;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_ANSISTRING");
  v15 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v15 = *(const wchar_t **)a1;
  v16 = (const wchar_t *)v91;
  if ( v92 >= 8 )
    v16 = *(const wchar_t **)v91;
  v17 = _o__wcsicmp(v16, v15) == 0;
  std::wstring::_Tidy_deallocate((__int64)v91);
  if ( v17 )
  {
    *a2 = 2;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_INT8");
  v18 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v18 = *(const wchar_t **)a1;
  v19 = (const wchar_t *)v91;
  if ( v92 >= 8 )
    v19 = *(const wchar_t **)v91;
  v20 = _o__wcsicmp(v19, v18) == 0;
  std::wstring::_Tidy_deallocate((__int64)v91);
  if ( v20 )
  {
    *a2 = 3;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_UINT8");
  v21 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v21 = *(const wchar_t **)a1;
  v22 = (const wchar_t *)v91;
  if ( v92 >= 8 )
    v22 = *(const wchar_t **)v91;
  v23 = _o__wcsicmp(v22, v21) == 0;
  std::wstring::_Tidy_deallocate((__int64)v91);
  if ( v23 )
  {
    *a2 = 4;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_INT16");
  v24 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v24 = *(const wchar_t **)a1;
  v25 = (const wchar_t *)v91;
  if ( v92 >= 8 )
    v25 = *(const wchar_t **)v91;
  v26 = _o__wcsicmp(v25, v24) == 0;
  std::wstring::_Tidy_deallocate((__int64)v91);
  if ( v26 )
  {
    *a2 = 5;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_UINT16");
  v27 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v27 = *(const wchar_t **)a1;
  v28 = (const wchar_t *)v91;
  if ( v92 >= 8 )
    v28 = *(const wchar_t **)v91;
  v29 = _o__wcsicmp(v28, v27) == 0;
  std::wstring::_Tidy_deallocate((__int64)v91);
  if ( v29 )
  {
    *a2 = 6;
    return 0LL;
  }
  std::wstring::wstring(v93, L"TDH_INT32");
  v30 = v14 | 4;
  v31 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v31 = *(const wchar_t **)a1;
  v32 = (const wchar_t *)v93;
  if ( v94 >= 8 )
    v32 = *(const wchar_t **)v93;
  if ( !_o__wcsicmp(v32, v31) )
    goto LABEL_64;
  std::wstring::wstring(v91, L"dword");
  v30 |= 8u;
  v33 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v33 = *(const wchar_t **)a1;
  v34 = (const wchar_t *)v91;
  if ( v92 >= 8 )
    v34 = *(const wchar_t **)v91;
  if ( _o__wcsicmp(v34, v33) )
    v35 = 0;
  else
LABEL_64:
    v35 = 1;
  if ( (v30 & 8) != 0 )
  {
    v30 &= ~8u;
    std::wstring::_Tidy_deallocate((__int64)v91);
  }
  v36 = v30 & 0xFB;
  std::wstring::_Tidy_deallocate((__int64)v93);
  if ( v35 )
  {
    *a2 = 7;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_UINT32");
  v37 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v37 = *(const wchar_t **)a1;
  v38 = (const wchar_t *)v91;
  if ( v92 >= 8 )
    v38 = *(const wchar_t **)v91;
  v39 = _o__wcsicmp(v38, v37) == 0;
  std::wstring::_Tidy_deallocate((__int64)v91);
  if ( v39 )
  {
    *a2 = 8;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_INT64");
  v40 = v36 | 0x10;
  v41 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v41 = *(const wchar_t **)a1;
  v42 = (const wchar_t *)v89;
  if ( v90 >= 8 )
    v42 = *(const wchar_t **)v89;
  if ( _o__wcsicmp(v42, v41) )
  {
    std::wstring::wstring(v93, L"dword64");
    v40 |= 0x20u;
    v43 = a1;
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      v43 = *(const wchar_t **)a1;
    v44 = (const wchar_t *)v93;
    if ( v94 >= 8 )
      v44 = *(const wchar_t **)v93;
    if ( _o__wcsicmp(v44, v43) )
    {
      std::wstring::wstring(v91, L"numeric");
      v40 |= 0x40u;
      v45 = a1;
      if ( *((_QWORD *)a1 + 3) >= 8uLL )
        v45 = *(const wchar_t **)a1;
      v46 = (const wchar_t *)v91;
      if ( v92 >= 8 )
        v46 = *(const wchar_t **)v91;
      if ( _o__wcsicmp(v46, v45) )
        v9 = 0;
    }
  }
  if ( (v40 & 0x40) != 0 )
  {
    v40 &= ~0x40u;
    std::wstring::_Tidy_deallocate((__int64)v91);
  }
  if ( (v40 & 0x20) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v93);
  std::wstring::_Tidy_deallocate((__int64)v89);
  if ( v9 )
  {
    *a2 = 9;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_UINT64");
  v47 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v47 = *(const wchar_t **)a1;
  v48 = (const wchar_t *)v89;
  if ( v90 >= 8 )
    v48 = *(const wchar_t **)v89;
  v49 = _o__wcsicmp(v48, v47) == 0;
  std::wstring::_Tidy_deallocate((__int64)v89);
  if ( v49 )
  {
    *a2 = 10;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_FLOAT");
  v50 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v50 = *(const wchar_t **)a1;
  v51 = (const wchar_t *)v89;
  if ( v90 >= 8 )
    v51 = *(const wchar_t **)v89;
  v52 = _o__wcsicmp(v51, v50) == 0;
  std::wstring::_Tidy_deallocate((__int64)v89);
  if ( v52 )
  {
    *a2 = 11;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_DOUBLE");
  v53 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v53 = *(const wchar_t **)a1;
  v54 = (const wchar_t *)v89;
  if ( v90 >= 8 )
    v54 = *(const wchar_t **)v89;
  v55 = _o__wcsicmp(v54, v53) == 0;
  std::wstring::_Tidy_deallocate((__int64)v89);
  if ( v55 )
  {
    *a2 = 12;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_BOOLEAN");
  v56 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v56 = *(const wchar_t **)a1;
  v57 = (const wchar_t *)v89;
  if ( v90 >= 8 )
    v57 = *(const wchar_t **)v89;
  v58 = _o__wcsicmp(v57, v56) == 0;
  std::wstring::_Tidy_deallocate((__int64)v89);
  if ( v58 )
  {
    *a2 = 13;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_BINARY");
  v59 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v59 = *(const wchar_t **)a1;
  v60 = (const wchar_t *)v89;
  if ( v90 >= 8 )
    v60 = *(const wchar_t **)v89;
  v61 = _o__wcsicmp(v60, v59) == 0;
  std::wstring::_Tidy_deallocate((__int64)v89);
  if ( v61 )
  {
    *a2 = 14;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_GUID");
  v62 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v62 = *(const wchar_t **)a1;
  v63 = (const wchar_t *)v89;
  if ( v90 >= 8 )
    v63 = *(const wchar_t **)v89;
  v64 = _o__wcsicmp(v63, v62) == 0;
  std::wstring::_Tidy_deallocate((__int64)v89);
  if ( v64 )
  {
    *a2 = 15;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_POINTER");
  v65 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v65 = *(const wchar_t **)a1;
  v66 = (const wchar_t *)v89;
  if ( v90 >= 8 )
    v66 = *(const wchar_t **)v89;
  v67 = _o__wcsicmp(v66, v65) == 0;
  std::wstring::_Tidy_deallocate((__int64)v89);
  if ( v67 )
  {
    *a2 = 16;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_FILETIME");
  v68 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v68 = *(const wchar_t **)a1;
  v69 = (const wchar_t *)v89;
  if ( v90 >= 8 )
    v69 = *(const wchar_t **)v89;
  v70 = _o__wcsicmp(v69, v68) == 0;
  std::wstring::_Tidy_deallocate((__int64)v89);
  if ( v70 )
  {
    *a2 = 17;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_SYSTEMTIME");
  v71 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v71 = *(const wchar_t **)a1;
  v72 = (const wchar_t *)v89;
  if ( v90 >= 8 )
    v72 = *(const wchar_t **)v89;
  v73 = _o__wcsicmp(v72, v71) == 0;
  std::wstring::_Tidy_deallocate((__int64)v89);
  if ( v73 )
  {
    *a2 = 18;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_SID");
  v74 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v74 = *(const wchar_t **)a1;
  v75 = (const wchar_t *)v89;
  if ( v90 >= 8 )
    v75 = *(const wchar_t **)v89;
  v76 = _o__wcsicmp(v75, v74) == 0;
  std::wstring::_Tidy_deallocate((__int64)v89);
  if ( v76 )
  {
    *a2 = 19;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_HEXINT32");
  v77 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v77 = *(const wchar_t **)a1;
  v78 = (const wchar_t *)v89;
  if ( v90 >= 8 )
    v78 = *(const wchar_t **)v89;
  v79 = _o__wcsicmp(v78, v77) == 0;
  std::wstring::_Tidy_deallocate((__int64)v89);
  if ( v79 )
  {
    *a2 = 20;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_HEXINT64");
  v80 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v80 = *(const wchar_t **)a1;
  v81 = (const wchar_t *)v89;
  if ( v90 >= 8 )
    v81 = *(const wchar_t **)v89;
  v82 = _o__wcsicmp(v81, v80) == 0;
  std::wstring::_Tidy_deallocate((__int64)v89);
  if ( v82 )
  {
    *a2 = 21;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_COUNTEDSTRING");
  v83 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v83 = *(const wchar_t **)a1;
  v84 = (const wchar_t *)v89;
  if ( v90 >= 8 )
    v84 = *(const wchar_t **)v89;
  v85 = _o__wcsicmp(v84, v83) == 0;
  std::wstring::_Tidy_deallocate((__int64)v89);
  if ( v85 )
  {
    *a2 = 300;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_COUNTEDANSISTRING");
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const wchar_t **)a1;
  v86 = (const wchar_t *)v89;
  if ( v90 >= 8 )
    v86 = *(const wchar_t **)v89;
  v87 = _o__wcsicmp(v86, a1) == 0;
  std::wstring::_Tidy_deallocate((__int64)v89);
  if ( v87 )
  {
    *a2 = 301;
    return 0LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x267,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
           (const char *)0x64A);
}

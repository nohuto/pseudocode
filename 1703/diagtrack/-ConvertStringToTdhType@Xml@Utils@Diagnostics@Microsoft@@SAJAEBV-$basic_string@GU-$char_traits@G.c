/*
 * XREFs of ?ConvertStringToTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x1801415B4
 * Callers:
 *     ?Parse@CTelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1801423A0 (-Parse@CTelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErr.c)
 *     ?ParseWnfStructure@CGetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180184AE0 (-ParseWnfStructure@CGetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCPars.c)
 *     ?ParseFilter@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18018CAD4 (-ParseFilter@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToTdhType(_QWORD *a1, _DWORD *a2)
{
  _QWORD *v4; // rdx
  const void **v5; // rcx
  bool v6; // bl
  _QWORD *v7; // rdx
  const void **v8; // rcx
  char v9; // r15
  char v10; // r14
  _QWORD *v11; // rdx
  const void **v12; // rcx
  char v13; // bl
  char v14; // r14
  _QWORD *v15; // rdx
  const void **v16; // rcx
  bool v17; // bl
  _QWORD *v18; // rdx
  const void **v19; // rcx
  bool v20; // bl
  _QWORD *v21; // rdx
  const void **v22; // rcx
  bool v23; // bl
  _QWORD *v24; // rdx
  const void **v25; // rcx
  bool v26; // bl
  _QWORD *v27; // rdx
  const void **v28; // rcx
  bool v29; // bl
  char v30; // r14
  _QWORD *v31; // rdx
  const void **v32; // rcx
  _QWORD *v33; // rdx
  const void **v34; // rcx
  char v35; // bl
  char v36; // r14
  _QWORD *v37; // rdx
  const void **v38; // rcx
  bool v39; // bl
  char v40; // r14
  _QWORD *v41; // rdx
  const void **v42; // rcx
  _QWORD *v43; // rdx
  const void **v44; // rcx
  _QWORD *v45; // rdx
  const void **v46; // rcx
  _QWORD *v47; // rdx
  const void **v48; // rcx
  bool v49; // bl
  _QWORD *v50; // rdx
  const void **v51; // rcx
  bool v52; // bl
  _QWORD *v53; // rdx
  const void **v54; // rcx
  bool v55; // bl
  _QWORD *v56; // rdx
  const void **v57; // rcx
  bool v58; // bl
  _QWORD *v59; // rdx
  const void **v60; // rcx
  bool v61; // bl
  _QWORD *v62; // rdx
  const void **v63; // rcx
  bool v64; // bl
  _QWORD *v65; // rdx
  const void **v66; // rcx
  bool v67; // bl
  _QWORD *v68; // rdx
  const void **v69; // rcx
  bool v70; // bl
  _QWORD *v71; // rdx
  const void **v72; // rcx
  bool v73; // bl
  _QWORD *v74; // rdx
  const void **v75; // rcx
  bool v76; // bl
  _QWORD *v77; // rdx
  const void **v78; // rcx
  bool v79; // bl
  _QWORD *v80; // rdx
  const void **v81; // rcx
  bool v82; // bl
  _QWORD *v83; // rdx
  const void **v84; // rcx
  bool v85; // bl
  const void **v86; // rcx
  bool v87; // bl
  const void *v89[3]; // [rsp+38h] [rbp-39h] BYREF
  unsigned __int64 v90; // [rsp+50h] [rbp-21h]
  const void *v91[3]; // [rsp+58h] [rbp-19h] BYREF
  unsigned __int64 v92; // [rsp+70h] [rbp-1h]
  const void *Src[3]; // [rsp+78h] [rbp+7h] BYREF
  unsigned __int64 v94; // [rsp+90h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  std::wstring::wstring(Src, L"TDH_NULL");
  if ( a1[3] < 8uLL )
    v4 = a1;
  else
    v4 = (_QWORD *)*a1;
  v5 = Src;
  if ( v94 >= 8 )
    v5 = (const void **)Src[0];
  v6 = (unsigned int)_o__wcsicmp(v5, v4) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v6 )
  {
    *a2 = 0;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_UNICODESTRING");
  if ( a1[3] < 8uLL )
    v7 = a1;
  else
    v7 = (_QWORD *)*a1;
  v8 = v91;
  if ( v92 >= 8 )
    v8 = (const void **)v91[0];
  v9 = 1;
  v10 = 1;
  if ( !(unsigned int)_o__wcsicmp(v8, v7) )
    goto LABEL_21;
  std::wstring::wstring(Src, L"string");
  if ( a1[3] < 8uLL )
    v11 = a1;
  else
    v11 = (_QWORD *)*a1;
  v12 = Src;
  if ( v94 >= 8 )
    v12 = (const void **)Src[0];
  v10 = 3;
  if ( (unsigned int)_o__wcsicmp(v12, v11) )
    v13 = 0;
  else
LABEL_21:
    v13 = 1;
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    std::wstring::_Tidy_deallocate_only((__int64)Src);
  }
  v14 = v10 & 0xFE;
  std::wstring::_Tidy_deallocate_only((__int64)v91);
  if ( v13 )
  {
    *a2 = 1;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_ANSISTRING");
  if ( a1[3] < 8uLL )
    v15 = a1;
  else
    v15 = (_QWORD *)*a1;
  v16 = v91;
  if ( v92 >= 8 )
    v16 = (const void **)v91[0];
  v17 = (unsigned int)_o__wcsicmp(v16, v15) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)v91);
  if ( v17 )
  {
    *a2 = 2;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_INT8");
  if ( a1[3] < 8uLL )
    v18 = a1;
  else
    v18 = (_QWORD *)*a1;
  v19 = v91;
  if ( v92 >= 8 )
    v19 = (const void **)v91[0];
  v20 = (unsigned int)_o__wcsicmp(v19, v18) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)v91);
  if ( v20 )
  {
    *a2 = 3;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_UINT8");
  if ( a1[3] < 8uLL )
    v21 = a1;
  else
    v21 = (_QWORD *)*a1;
  v22 = v91;
  if ( v92 >= 8 )
    v22 = (const void **)v91[0];
  v23 = (unsigned int)_o__wcsicmp(v22, v21) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)v91);
  if ( v23 )
  {
    *a2 = 4;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_INT16");
  if ( a1[3] < 8uLL )
    v24 = a1;
  else
    v24 = (_QWORD *)*a1;
  v25 = v91;
  if ( v92 >= 8 )
    v25 = (const void **)v91[0];
  v26 = (unsigned int)_o__wcsicmp(v25, v24) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)v91);
  if ( v26 )
  {
    *a2 = 5;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_UINT16");
  if ( a1[3] < 8uLL )
    v27 = a1;
  else
    v27 = (_QWORD *)*a1;
  v28 = v91;
  if ( v92 >= 8 )
    v28 = (const void **)v91[0];
  v29 = (unsigned int)_o__wcsicmp(v28, v27) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)v91);
  if ( v29 )
  {
    *a2 = 6;
    return 0LL;
  }
  std::wstring::wstring(Src, L"TDH_INT32");
  v30 = v14 | 4;
  if ( a1[3] < 8uLL )
    v31 = a1;
  else
    v31 = (_QWORD *)*a1;
  v32 = Src;
  if ( v94 >= 8 )
    v32 = (const void **)Src[0];
  if ( !(unsigned int)_o__wcsicmp(v32, v31) )
    goto LABEL_74;
  std::wstring::wstring(v91, L"dword");
  v30 |= 8u;
  if ( a1[3] < 8uLL )
    v33 = a1;
  else
    v33 = (_QWORD *)*a1;
  v34 = v91;
  if ( v92 >= 8 )
    v34 = (const void **)v91[0];
  if ( (unsigned int)_o__wcsicmp(v34, v33) )
    v35 = 0;
  else
LABEL_74:
    v35 = 1;
  if ( (v30 & 8) != 0 )
  {
    v30 &= ~8u;
    std::wstring::_Tidy_deallocate_only((__int64)v91);
  }
  v36 = v30 & 0xFB;
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v35 )
  {
    *a2 = 7;
    return 0LL;
  }
  std::wstring::wstring(v91, L"TDH_UINT32");
  if ( a1[3] < 8uLL )
    v37 = a1;
  else
    v37 = (_QWORD *)*a1;
  v38 = v91;
  if ( v92 >= 8 )
    v38 = (const void **)v91[0];
  v39 = (unsigned int)_o__wcsicmp(v38, v37) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)v91);
  if ( v39 )
  {
    *a2 = 8;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_INT64");
  v40 = v36 | 0x10;
  if ( a1[3] < 8uLL )
    v41 = a1;
  else
    v41 = (_QWORD *)*a1;
  v42 = v89;
  if ( v90 >= 8 )
    v42 = (const void **)v89[0];
  if ( (unsigned int)_o__wcsicmp(v42, v41) )
  {
    std::wstring::wstring(Src, L"dword64");
    v40 |= 0x20u;
    if ( a1[3] < 8uLL )
      v43 = a1;
    else
      v43 = (_QWORD *)*a1;
    v44 = Src;
    if ( v94 >= 8 )
      v44 = (const void **)Src[0];
    if ( (unsigned int)_o__wcsicmp(v44, v43) )
    {
      std::wstring::wstring(v91, L"numeric");
      v40 |= 0x40u;
      if ( a1[3] < 8uLL )
        v45 = a1;
      else
        v45 = (_QWORD *)*a1;
      v46 = v91;
      if ( v92 >= 8 )
        v46 = (const void **)v91[0];
      if ( (unsigned int)_o__wcsicmp(v46, v45) )
        v9 = 0;
    }
  }
  if ( (v40 & 0x40) != 0 )
  {
    v40 &= ~0x40u;
    std::wstring::_Tidy_deallocate_only((__int64)v91);
  }
  if ( (v40 & 0x20) != 0 )
    std::wstring::_Tidy_deallocate_only((__int64)Src);
  std::wstring::_Tidy_deallocate_only((__int64)v89);
  if ( v9 )
  {
    *a2 = 9;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_UINT64");
  if ( a1[3] < 8uLL )
    v47 = a1;
  else
    v47 = (_QWORD *)*a1;
  v48 = v89;
  if ( v90 >= 8 )
    v48 = (const void **)v89[0];
  v49 = (unsigned int)_o__wcsicmp(v48, v47) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)v89);
  if ( v49 )
  {
    *a2 = 10;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_FLOAT");
  if ( a1[3] < 8uLL )
    v50 = a1;
  else
    v50 = (_QWORD *)*a1;
  v51 = v89;
  if ( v90 >= 8 )
    v51 = (const void **)v89[0];
  v52 = (unsigned int)_o__wcsicmp(v51, v50) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)v89);
  if ( v52 )
  {
    *a2 = 11;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_DOUBLE");
  if ( a1[3] < 8uLL )
    v53 = a1;
  else
    v53 = (_QWORD *)*a1;
  v54 = v89;
  if ( v90 >= 8 )
    v54 = (const void **)v89[0];
  v55 = (unsigned int)_o__wcsicmp(v54, v53) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)v89);
  if ( v55 )
  {
    *a2 = 12;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_BOOLEAN");
  if ( a1[3] < 8uLL )
    v56 = a1;
  else
    v56 = (_QWORD *)*a1;
  v57 = v89;
  if ( v90 >= 8 )
    v57 = (const void **)v89[0];
  v58 = (unsigned int)_o__wcsicmp(v57, v56) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)v89);
  if ( v58 )
  {
    *a2 = 13;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_BINARY");
  if ( a1[3] < 8uLL )
    v59 = a1;
  else
    v59 = (_QWORD *)*a1;
  v60 = v89;
  if ( v90 >= 8 )
    v60 = (const void **)v89[0];
  v61 = (unsigned int)_o__wcsicmp(v60, v59) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)v89);
  if ( v61 )
  {
    *a2 = 14;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_GUID");
  if ( a1[3] < 8uLL )
    v62 = a1;
  else
    v62 = (_QWORD *)*a1;
  v63 = v89;
  if ( v90 >= 8 )
    v63 = (const void **)v89[0];
  v64 = (unsigned int)_o__wcsicmp(v63, v62) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)v89);
  if ( v64 )
  {
    *a2 = 15;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_POINTER");
  if ( a1[3] < 8uLL )
    v65 = a1;
  else
    v65 = (_QWORD *)*a1;
  v66 = v89;
  if ( v90 >= 8 )
    v66 = (const void **)v89[0];
  v67 = (unsigned int)_o__wcsicmp(v66, v65) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)v89);
  if ( v67 )
  {
    *a2 = 16;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_FILETIME");
  if ( a1[3] < 8uLL )
    v68 = a1;
  else
    v68 = (_QWORD *)*a1;
  v69 = v89;
  if ( v90 >= 8 )
    v69 = (const void **)v89[0];
  v70 = (unsigned int)_o__wcsicmp(v69, v68) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)v89);
  if ( v70 )
  {
    *a2 = 17;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_SYSTEMTIME");
  if ( a1[3] < 8uLL )
    v71 = a1;
  else
    v71 = (_QWORD *)*a1;
  v72 = v89;
  if ( v90 >= 8 )
    v72 = (const void **)v89[0];
  v73 = (unsigned int)_o__wcsicmp(v72, v71) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)v89);
  if ( v73 )
  {
    *a2 = 18;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_SID");
  if ( a1[3] < 8uLL )
    v74 = a1;
  else
    v74 = (_QWORD *)*a1;
  v75 = v89;
  if ( v90 >= 8 )
    v75 = (const void **)v89[0];
  v76 = (unsigned int)_o__wcsicmp(v75, v74) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)v89);
  if ( v76 )
  {
    *a2 = 19;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_HEXINT32");
  if ( a1[3] < 8uLL )
    v77 = a1;
  else
    v77 = (_QWORD *)*a1;
  v78 = v89;
  if ( v90 >= 8 )
    v78 = (const void **)v89[0];
  v79 = (unsigned int)_o__wcsicmp(v78, v77) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)v89);
  if ( v79 )
  {
    *a2 = 20;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_HEXINT64");
  if ( a1[3] < 8uLL )
    v80 = a1;
  else
    v80 = (_QWORD *)*a1;
  v81 = v89;
  if ( v90 >= 8 )
    v81 = (const void **)v89[0];
  v82 = (unsigned int)_o__wcsicmp(v81, v80) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)v89);
  if ( v82 )
  {
    *a2 = 21;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_COUNTEDSTRING");
  if ( a1[3] < 8uLL )
    v83 = a1;
  else
    v83 = (_QWORD *)*a1;
  v84 = v89;
  if ( v90 >= 8 )
    v84 = (const void **)v89[0];
  v85 = (unsigned int)_o__wcsicmp(v84, v83) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)v89);
  if ( v85 )
  {
    *a2 = 300;
    return 0LL;
  }
  std::wstring::wstring(v89, L"TDH_COUNTEDANSISTRING");
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  v86 = v89;
  if ( v90 >= 8 )
    v86 = (const void **)v89[0];
  v87 = (unsigned int)_o__wcsicmp(v86, a1) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)v89);
  if ( v87 )
  {
    *a2 = 301;
    return 0LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x273,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
           (const char *)0x64A);
}

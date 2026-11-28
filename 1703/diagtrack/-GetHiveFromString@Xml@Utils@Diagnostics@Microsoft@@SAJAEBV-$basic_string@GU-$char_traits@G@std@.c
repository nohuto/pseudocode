/*
 * XREFs of ?GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEAPEAUHKEY__@@@Z @ 0x18013D3B8
 * Callers:
 *     ?Parse@CRegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18013DE60 (-Parse@CRegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo.c)
 *     ?Parse@CGetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x1801829B0 (-Parse@CGetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::GetHiveFromString(_QWORD *a1, char a2, _QWORD *a3)
{
  char v5; // r14
  _QWORD *v7; // rdx
  const void **v8; // rcx
  bool v9; // bl
  _QWORD *v10; // rdx
  const void **v11; // rcx
  bool v12; // bl
  _QWORD *v13; // rdx
  const void **v14; // rcx
  bool v15; // bl
  _QWORD *v16; // rdx
  const void **v17; // rcx
  bool v18; // bl
  _QWORD *v19; // rdx
  const void **v20; // rcx
  bool v21; // bl
  _QWORD *v22; // rdx
  const void **v23; // rcx
  bool v24; // bl
  _QWORD *v25; // rdx
  const void **v26; // rcx
  bool v27; // bl
  char v28; // bl
  _QWORD *v29; // rdx
  const void **v30; // rcx
  char v31; // r15
  const void **v32; // rcx
  const void *Src[3]; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v35; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v5 = 0;
  *a3 = -2147483646LL;
  std::wstring::wstring(Src, L"HKEY_CLASSES_ROOT");
  if ( a1[3] < 8uLL )
    v7 = a1;
  else
    v7 = (_QWORD *)*a1;
  v8 = Src;
  if ( v35 >= 8 )
    v8 = (const void **)Src[0];
  v9 = (unsigned int)_o__wcsicmp(v8, v7) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v9 )
  {
    *a3 = 0xFFFFFFFF80000000uLL;
    return 0LL;
  }
  std::wstring::wstring(Src, L"HKEY_CURRENT_CONFIG");
  if ( a1[3] < 8uLL )
    v10 = a1;
  else
    v10 = (_QWORD *)*a1;
  v11 = Src;
  if ( v35 >= 8 )
    v11 = (const void **)Src[0];
  v12 = (unsigned int)_o__wcsicmp(v11, v10) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v12 )
  {
    *a3 = -2147483643LL;
    return 0LL;
  }
  std::wstring::wstring(Src, L"HKEY_LOCAL_MACHINE");
  if ( a1[3] < 8uLL )
    v13 = a1;
  else
    v13 = (_QWORD *)*a1;
  v14 = Src;
  if ( v35 >= 8 )
    v14 = (const void **)Src[0];
  v15 = (unsigned int)_o__wcsicmp(v14, v13) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v15 )
  {
    *a3 = -2147483646LL;
    return 0LL;
  }
  std::wstring::wstring(Src, L"HKEY_PERFORMANCE_DATA");
  if ( a1[3] < 8uLL )
    v16 = a1;
  else
    v16 = (_QWORD *)*a1;
  v17 = Src;
  if ( v35 >= 8 )
    v17 = (const void **)Src[0];
  v18 = (unsigned int)_o__wcsicmp(v17, v16) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v18 )
  {
    *a3 = -2147483644LL;
    return 0LL;
  }
  std::wstring::wstring(Src, L"HKEY_PERFORMANCE_NLSTEXT");
  if ( a1[3] < 8uLL )
    v19 = a1;
  else
    v19 = (_QWORD *)*a1;
  v20 = Src;
  if ( v35 >= 8 )
    v20 = (const void **)Src[0];
  v21 = (unsigned int)_o__wcsicmp(v20, v19) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v21 )
  {
    *a3 = -2147483552LL;
    return 0LL;
  }
  std::wstring::wstring(Src, L"HKEY_PERFORMANCE_TEXT");
  if ( a1[3] < 8uLL )
    v22 = a1;
  else
    v22 = (_QWORD *)*a1;
  v23 = Src;
  if ( v35 >= 8 )
    v23 = (const void **)Src[0];
  v24 = (unsigned int)_o__wcsicmp(v23, v22) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v24 )
  {
    *a3 = -2147483568LL;
    return 0LL;
  }
  std::wstring::wstring(Src, L"HKEY_USERS");
  if ( a1[3] < 8uLL )
    v25 = a1;
  else
    v25 = (_QWORD *)*a1;
  v26 = Src;
  if ( v35 >= 8 )
    v26 = (const void **)Src[0];
  v27 = (unsigned int)_o__wcsicmp(v26, v25) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v27 )
  {
    *a3 = -2147483645LL;
    return 0LL;
  }
  v28 = 1;
  if ( !a2 )
    goto LABEL_58;
  std::wstring::wstring(Src, L"HKEY_CURRENT_USER");
  v5 = 1;
  if ( a1[3] < 8uLL )
    v29 = a1;
  else
    v29 = (_QWORD *)*a1;
  v30 = Src;
  if ( v35 >= 8 )
    v30 = (const void **)Src[0];
  if ( (unsigned int)_o__wcsicmp(v30, v29) )
LABEL_58:
    v31 = 0;
  else
    v31 = 1;
  if ( (v5 & 1) != 0 )
  {
    v5 &= ~1u;
    std::wstring::_Tidy_deallocate_only((__int64)Src);
  }
  if ( v31 )
  {
    *a3 = -2147483647LL;
    return 0LL;
  }
  if ( !a2 )
    goto LABEL_69;
  std::wstring::wstring(Src, L"HKEY_CURRENT_USER_LOCAL_SETTINGS");
  v5 |= 2u;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  v32 = Src;
  if ( v35 >= 8 )
    v32 = (const void **)Src[0];
  if ( (unsigned int)_o__wcsicmp(v32, a1) )
LABEL_69:
    v28 = 0;
  if ( (v5 & 2) != 0 )
    std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v28 )
  {
    *a3 = -2147483641LL;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1C7,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
    (const char *)0x80004005LL);
  return 2147500037LL;
}

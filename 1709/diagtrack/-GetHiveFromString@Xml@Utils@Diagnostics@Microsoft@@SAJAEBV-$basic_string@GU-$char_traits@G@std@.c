/*
 * XREFs of ?GetHiveFromString@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEAPEAUHKEY__@@@Z @ 0x1800BBF1C
 * Callers:
 *     ?Parse@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1800BC360 (-Parse@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?Parse@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x1801016F0 (-Parse@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::GetHiveFromString(const wchar_t *a1, char a2, _QWORD *a3)
{
  char v5; // r14
  const wchar_t *v7; // rdx
  const wchar_t *v8; // rcx
  bool v9; // bl
  const wchar_t *v10; // rdx
  const wchar_t *v11; // rcx
  bool v12; // bl
  const wchar_t *v13; // rdx
  const wchar_t *v14; // rcx
  bool v15; // bl
  const wchar_t *v16; // rdx
  const wchar_t *v17; // rcx
  bool v18; // bl
  const wchar_t *v19; // rdx
  const wchar_t *v20; // rcx
  bool v21; // bl
  const wchar_t *v22; // rdx
  const wchar_t *v23; // rcx
  bool v24; // bl
  const wchar_t *v25; // rdx
  const wchar_t *v26; // rcx
  bool v27; // bl
  char v28; // bl
  const wchar_t *v29; // rdx
  const wchar_t *v30; // rcx
  char v31; // r15
  const wchar_t *v32; // rcx
  char v34[24]; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v35; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v5 = 0;
  *a3 = -2147483646LL;
  std::wstring::wstring(v34, L"HKEY_CLASSES_ROOT");
  v7 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v7 = *(const wchar_t **)a1;
  v8 = (const wchar_t *)v34;
  if ( v35 >= 8 )
    v8 = *(const wchar_t **)v34;
  v9 = _o__wcsicmp(v8, v7) == 0;
  std::wstring::_Tidy_deallocate((__int64)v34);
  if ( v9 )
  {
    *a3 = 0xFFFFFFFF80000000uLL;
    return 0LL;
  }
  std::wstring::wstring(v34, L"HKEY_CURRENT_CONFIG");
  v10 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v10 = *(const wchar_t **)a1;
  v11 = (const wchar_t *)v34;
  if ( v35 >= 8 )
    v11 = *(const wchar_t **)v34;
  v12 = _o__wcsicmp(v11, v10) == 0;
  std::wstring::_Tidy_deallocate((__int64)v34);
  if ( v12 )
  {
    *a3 = -2147483643LL;
    return 0LL;
  }
  std::wstring::wstring(v34, L"HKEY_LOCAL_MACHINE");
  v13 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v13 = *(const wchar_t **)a1;
  v14 = (const wchar_t *)v34;
  if ( v35 >= 8 )
    v14 = *(const wchar_t **)v34;
  v15 = _o__wcsicmp(v14, v13) == 0;
  std::wstring::_Tidy_deallocate((__int64)v34);
  if ( v15 )
  {
    *a3 = -2147483646LL;
    return 0LL;
  }
  std::wstring::wstring(v34, L"HKEY_PERFORMANCE_DATA");
  v16 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v16 = *(const wchar_t **)a1;
  v17 = (const wchar_t *)v34;
  if ( v35 >= 8 )
    v17 = *(const wchar_t **)v34;
  v18 = _o__wcsicmp(v17, v16) == 0;
  std::wstring::_Tidy_deallocate((__int64)v34);
  if ( v18 )
  {
    *a3 = -2147483644LL;
    return 0LL;
  }
  std::wstring::wstring(v34, L"HKEY_PERFORMANCE_NLSTEXT");
  v19 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v19 = *(const wchar_t **)a1;
  v20 = (const wchar_t *)v34;
  if ( v35 >= 8 )
    v20 = *(const wchar_t **)v34;
  v21 = _o__wcsicmp(v20, v19) == 0;
  std::wstring::_Tidy_deallocate((__int64)v34);
  if ( v21 )
  {
    *a3 = -2147483552LL;
    return 0LL;
  }
  std::wstring::wstring(v34, L"HKEY_PERFORMANCE_TEXT");
  v22 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v22 = *(const wchar_t **)a1;
  v23 = (const wchar_t *)v34;
  if ( v35 >= 8 )
    v23 = *(const wchar_t **)v34;
  v24 = _o__wcsicmp(v23, v22) == 0;
  std::wstring::_Tidy_deallocate((__int64)v34);
  if ( v24 )
  {
    *a3 = -2147483568LL;
    return 0LL;
  }
  std::wstring::wstring(v34, L"HKEY_USERS");
  v25 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v25 = *(const wchar_t **)a1;
  v26 = (const wchar_t *)v34;
  if ( v35 >= 8 )
    v26 = *(const wchar_t **)v34;
  v27 = _o__wcsicmp(v26, v25) == 0;
  std::wstring::_Tidy_deallocate((__int64)v34);
  if ( v27 )
  {
    *a3 = -2147483645LL;
    return 0LL;
  }
  v28 = 1;
  if ( !a2 )
    goto LABEL_50;
  std::wstring::wstring(v34, L"HKEY_CURRENT_USER");
  v5 = 1;
  v29 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v29 = *(const wchar_t **)a1;
  v30 = (const wchar_t *)v34;
  if ( v35 >= 8 )
    v30 = *(const wchar_t **)v34;
  if ( _o__wcsicmp(v30, v29) )
LABEL_50:
    v31 = 0;
  else
    v31 = 1;
  if ( (v5 & 1) != 0 )
  {
    v5 &= ~1u;
    std::wstring::_Tidy_deallocate((__int64)v34);
  }
  if ( v31 )
  {
    *a3 = -2147483647LL;
    return 0LL;
  }
  if ( !a2 )
    goto LABEL_61;
  std::wstring::wstring(v34, L"HKEY_CURRENT_USER_LOCAL_SETTINGS");
  v5 |= 2u;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const wchar_t **)a1;
  v32 = (const wchar_t *)v34;
  if ( v35 >= 8 )
    v32 = *(const wchar_t **)v34;
  if ( _o__wcsicmp(v32, a1) )
LABEL_61:
    v28 = 0;
  if ( (v5 & 2) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v34);
  if ( v28 )
  {
    *a3 = -2147483641LL;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1BB,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
    (const char *)0x80004005LL);
  return 2147500037LL;
}

/*
 * XREFs of ?GetHiveFromString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEAPEAUHKEY__@@@Z @ 0x1800E8F2C
 * Callers:
 *     ?Parse@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800E9A10 (-Parse@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23.c)
 *     ?Parse@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1801265C0 (-Parse@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::GetHiveFromString(__int64 a1, char a2, _QWORD *a3)
{
  char v4; // r14
  char *v6; // rcx
  bool v7; // bl
  char *v8; // rcx
  bool v9; // bl
  char *v10; // rcx
  bool v11; // bl
  char *v12; // rcx
  bool v13; // bl
  char *v14; // rcx
  bool v15; // bl
  char *v16; // rcx
  bool v17; // bl
  char *v18; // rcx
  bool v19; // bl
  char *v20; // rcx
  char v21; // bl
  char *v22; // rcx
  char v23; // bl
  char v25[24]; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v26; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a3 = -2147483646LL;
  v4 = 0;
  std::wstring::wstring(v25, (char *)L"HKEY_CLASSES_ROOT");
  v6 = v25;
  if ( v26 >= 8 )
    v6 = *(char **)v25;
  v7 = (unsigned int)_o__wcsicmp(v6) == 0;
  std::wstring::_Tidy(v25, 1, 0LL);
  if ( v7 )
  {
    *a3 = 0xFFFFFFFF80000000uLL;
    return 0LL;
  }
  std::wstring::wstring(v25, (char *)L"HKEY_CURRENT_CONFIG");
  v8 = v25;
  if ( v26 >= 8 )
    v8 = *(char **)v25;
  v9 = (unsigned int)_o__wcsicmp(v8) == 0;
  std::wstring::_Tidy(v25, 1, 0LL);
  if ( v9 )
  {
    *a3 = -2147483643LL;
    return 0LL;
  }
  std::wstring::wstring(v25, (char *)L"HKEY_LOCAL_MACHINE");
  v10 = v25;
  if ( v26 >= 8 )
    v10 = *(char **)v25;
  v11 = (unsigned int)_o__wcsicmp(v10) == 0;
  std::wstring::_Tidy(v25, 1, 0LL);
  if ( v11 )
  {
    *a3 = -2147483646LL;
    return 0LL;
  }
  std::wstring::wstring(v25, (char *)L"HKEY_PERFORMANCE_DATA");
  v12 = v25;
  if ( v26 >= 8 )
    v12 = *(char **)v25;
  v13 = (unsigned int)_o__wcsicmp(v12) == 0;
  std::wstring::_Tidy(v25, 1, 0LL);
  if ( v13 )
  {
    *a3 = -2147483644LL;
    return 0LL;
  }
  std::wstring::wstring(v25, (char *)L"HKEY_PERFORMANCE_NLSTEXT");
  v14 = v25;
  if ( v26 >= 8 )
    v14 = *(char **)v25;
  v15 = (unsigned int)_o__wcsicmp(v14) == 0;
  std::wstring::_Tidy(v25, 1, 0LL);
  if ( v15 )
  {
    *a3 = -2147483552LL;
    return 0LL;
  }
  std::wstring::wstring(v25, (char *)L"HKEY_PERFORMANCE_TEXT");
  v16 = v25;
  if ( v26 >= 8 )
    v16 = *(char **)v25;
  v17 = (unsigned int)_o__wcsicmp(v16) == 0;
  std::wstring::_Tidy(v25, 1, 0LL);
  if ( v17 )
  {
    *a3 = -2147483568LL;
    return 0LL;
  }
  std::wstring::wstring(v25, (char *)L"HKEY_USERS");
  v18 = v25;
  if ( v26 >= 8 )
    v18 = *(char **)v25;
  v19 = (unsigned int)_o__wcsicmp(v18) == 0;
  std::wstring::_Tidy(v25, 1, 0LL);
  if ( v19 )
  {
    *a3 = -2147483645LL;
    return 0LL;
  }
  if ( !a2 )
    goto LABEL_34;
  std::wstring::wstring(v25, (char *)L"HKEY_CURRENT_USER");
  v4 = 1;
  v20 = v25;
  if ( v26 >= 8 )
    v20 = *(char **)v25;
  if ( (unsigned int)_o__wcsicmp(v20) )
LABEL_34:
    v21 = 0;
  else
    v21 = 1;
  if ( (v4 & 1) != 0 )
  {
    v4 &= ~1u;
    std::wstring::_Tidy(v25, 1, 0LL);
  }
  if ( v21 )
  {
    *a3 = -2147483647LL;
    return 0LL;
  }
  if ( !a2 )
    goto LABEL_44;
  std::wstring::wstring(v25, (char *)L"HKEY_CURRENT_USER_LOCAL_SETTINGS");
  v4 |= 2u;
  v22 = v25;
  if ( v26 >= 8 )
    v22 = *(char **)v25;
  if ( (unsigned int)_o__wcsicmp(v22) )
LABEL_44:
    v23 = 0;
  else
    v23 = 1;
  if ( (v4 & 2) != 0 )
    std::wstring::_Tidy(v25, 1, 0LL);
  if ( v23 )
  {
    *a3 = -2147483641LL;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDA0,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
    (const char *)0x80004005LL);
  return 2147500037LL;
}

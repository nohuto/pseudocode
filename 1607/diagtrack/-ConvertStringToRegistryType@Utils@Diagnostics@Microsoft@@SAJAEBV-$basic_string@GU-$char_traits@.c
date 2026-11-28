/*
 * XREFs of ?ConvertStringToRegistryType@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800E8BD4
 * Callers:
 *     ?Parse@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800E9A10 (-Parse@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ConvertStringToRegistryType(__int64 a1, _DWORD *a2)
{
  char *v3; // rcx
  bool v4; // bl
  char *v5; // rcx
  bool v6; // bl
  char *v7; // rcx
  bool v8; // bl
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
  char *v19; // rcx
  bool v20; // bl
  char v22[24]; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int64 v23; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0;
  std::wstring::wstring(v22, (char *)L"REG_BINARY");
  v3 = v22;
  if ( v23 >= 8 )
    v3 = *(char **)v22;
  v4 = (unsigned int)_o__wcsicmp(v3) == 0;
  std::wstring::_Tidy(v22, 1, 0LL);
  if ( v4 )
  {
    *a2 = 3;
    return 0LL;
  }
  std::wstring::wstring(v22, (char *)L"REG_DWORD");
  v5 = v22;
  if ( v23 >= 8 )
    v5 = *(char **)v22;
  v6 = (unsigned int)_o__wcsicmp(v5) == 0;
  std::wstring::_Tidy(v22, 1, 0LL);
  if ( v6 )
  {
    *a2 = 4;
    return 0LL;
  }
  std::wstring::wstring(v22, (char *)L"REG_DWORD_BIG_ENDIAN");
  v7 = v22;
  if ( v23 >= 8 )
    v7 = *(char **)v22;
  v8 = (unsigned int)_o__wcsicmp(v7) == 0;
  std::wstring::_Tidy(v22, 1, 0LL);
  if ( v8 )
  {
    *a2 = 5;
    return 0LL;
  }
  std::wstring::wstring(v22, (char *)L"REG_EXPAND_SZ");
  v9 = v22;
  if ( v23 >= 8 )
    v9 = *(char **)v22;
  v10 = (unsigned int)_o__wcsicmp(v9) == 0;
  std::wstring::_Tidy(v22, 1, 0LL);
  if ( v10 )
  {
    *a2 = 2;
    return 0LL;
  }
  std::wstring::wstring(v22, (char *)L"REG_LINK");
  v11 = v22;
  if ( v23 >= 8 )
    v11 = *(char **)v22;
  v12 = (unsigned int)_o__wcsicmp(v11) == 0;
  std::wstring::_Tidy(v22, 1, 0LL);
  if ( v12 )
  {
    *a2 = 6;
    return 0LL;
  }
  std::wstring::wstring(v22, (char *)L"REG_MULTI_SZ");
  v13 = v22;
  if ( v23 >= 8 )
    v13 = *(char **)v22;
  v14 = (unsigned int)_o__wcsicmp(v13) == 0;
  std::wstring::_Tidy(v22, 1, 0LL);
  if ( v14 )
  {
    *a2 = 7;
    return 0LL;
  }
  std::wstring::wstring(v22, (char *)L"REG_NONE");
  v15 = v22;
  if ( v23 >= 8 )
    v15 = *(char **)v22;
  v16 = (unsigned int)_o__wcsicmp(v15) == 0;
  std::wstring::_Tidy(v22, 1, 0LL);
  if ( v16 )
  {
    *a2 = 0;
    return 0LL;
  }
  std::wstring::wstring(v22, (char *)L"REG_QWORD");
  v17 = v22;
  if ( v23 >= 8 )
    v17 = *(char **)v22;
  v18 = (unsigned int)_o__wcsicmp(v17) == 0;
  std::wstring::_Tidy(v22, 1, 0LL);
  if ( v18 )
  {
    *a2 = 11;
    return 0LL;
  }
  std::wstring::wstring(v22, (char *)L"REG_SZ");
  v19 = v22;
  if ( v23 >= 8 )
    v19 = *(char **)v22;
  v20 = (unsigned int)_o__wcsicmp(v19) == 0;
  std::wstring::_Tidy(v22, 1, 0LL);
  if ( v20 )
  {
    *a2 = 1;
    return 0LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x2DE,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
           (const char *)0x64A);
}

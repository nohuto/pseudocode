/*
 * XREFs of ?ConvertStringToRegistryType@Xml@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x18013D06C
 * Callers:
 *     ?Parse@CRegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18013DE60 (-Parse@CRegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertStringToRegistryType(_QWORD *a1, _DWORD *a2)
{
  _QWORD *v4; // rdx
  const void **v5; // rcx
  bool v6; // bl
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
  const void **v28; // rcx
  bool v29; // bl
  const void *Src[3]; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v32; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0;
  std::wstring::wstring(Src, L"REG_BINARY");
  if ( a1[3] < 8uLL )
    v4 = a1;
  else
    v4 = (_QWORD *)*a1;
  v5 = Src;
  if ( v32 >= 8 )
    v5 = (const void **)Src[0];
  v6 = (unsigned int)_o__wcsicmp(v5, v4) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v6 )
  {
    *a2 = 3;
    return 0LL;
  }
  std::wstring::wstring(Src, L"REG_DWORD");
  if ( a1[3] < 8uLL )
    v7 = a1;
  else
    v7 = (_QWORD *)*a1;
  v8 = Src;
  if ( v32 >= 8 )
    v8 = (const void **)Src[0];
  v9 = (unsigned int)_o__wcsicmp(v8, v7) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v9 )
  {
    *a2 = 4;
    return 0LL;
  }
  std::wstring::wstring(Src, L"REG_DWORD_BIG_ENDIAN");
  if ( a1[3] < 8uLL )
    v10 = a1;
  else
    v10 = (_QWORD *)*a1;
  v11 = Src;
  if ( v32 >= 8 )
    v11 = (const void **)Src[0];
  v12 = (unsigned int)_o__wcsicmp(v11, v10) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v12 )
  {
    *a2 = 5;
    return 0LL;
  }
  std::wstring::wstring(Src, L"REG_EXPAND_SZ");
  if ( a1[3] < 8uLL )
    v13 = a1;
  else
    v13 = (_QWORD *)*a1;
  v14 = Src;
  if ( v32 >= 8 )
    v14 = (const void **)Src[0];
  v15 = (unsigned int)_o__wcsicmp(v14, v13) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v15 )
  {
    *a2 = 2;
    return 0LL;
  }
  std::wstring::wstring(Src, L"REG_LINK");
  if ( a1[3] < 8uLL )
    v16 = a1;
  else
    v16 = (_QWORD *)*a1;
  v17 = Src;
  if ( v32 >= 8 )
    v17 = (const void **)Src[0];
  v18 = (unsigned int)_o__wcsicmp(v17, v16) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v18 )
  {
    *a2 = 6;
    return 0LL;
  }
  std::wstring::wstring(Src, L"REG_MULTI_SZ");
  if ( a1[3] < 8uLL )
    v19 = a1;
  else
    v19 = (_QWORD *)*a1;
  v20 = Src;
  if ( v32 >= 8 )
    v20 = (const void **)Src[0];
  v21 = (unsigned int)_o__wcsicmp(v20, v19) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v21 )
  {
    *a2 = 7;
    return 0LL;
  }
  std::wstring::wstring(Src, L"REG_NONE");
  if ( a1[3] < 8uLL )
    v22 = a1;
  else
    v22 = (_QWORD *)*a1;
  v23 = Src;
  if ( v32 >= 8 )
    v23 = (const void **)Src[0];
  v24 = (unsigned int)_o__wcsicmp(v23, v22) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v24 )
  {
    *a2 = 0;
    return 0LL;
  }
  std::wstring::wstring(Src, L"REG_QWORD");
  if ( a1[3] < 8uLL )
    v25 = a1;
  else
    v25 = (_QWORD *)*a1;
  v26 = Src;
  if ( v32 >= 8 )
    v26 = (const void **)Src[0];
  v27 = (unsigned int)_o__wcsicmp(v26, v25) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v27 )
  {
    *a2 = 11;
    return 0LL;
  }
  std::wstring::wstring(Src, L"REG_SZ");
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  v28 = Src;
  if ( v32 >= 8 )
    v28 = (const void **)Src[0];
  v29 = (unsigned int)_o__wcsicmp(v28, a1) == 0;
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v29 )
  {
    *a2 = 1;
    return 0LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x157,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
           (const char *)0x64A);
}

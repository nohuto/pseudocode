/*
 * XREFs of ?ParseVersionString@CPicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z @ 0x18013B40C
 * Callers:
 *     ?IsSatisfied@CPicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x180139FC0 (-IsSatisfied@CPicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@XZ.c)
 * Callees:
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180014A28 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$basic.c)
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z @ 0x180032004 (--$_Traits_find_ch@U-$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180047140 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x180047320 (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??$emplace_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800D3BA4 (--$emplace_back@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$ba.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CPicFileInfoFilterDef::ParseVersionString(
        __int64 a1,
        const void **a2,
        __int64 *a3)
{
  char *v5; // rsi
  char *i; // rdi
  void **v7; // rcx
  unsigned __int64 v8; // rax
  __int64 v9; // r10
  unsigned __int64 v10; // rdi
  const char *v11; // r9
  __int64 result; // rax
  _QWORD *v13; // rax
  void **v14; // rax
  void *v15[4]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v16[4]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v5 = (char *)a3[1];
  for ( i = (char *)*a3; i != v5; i += 32 )
    std::wstring::`scalar deleting destructor'(i, 0);
  a3[1] = *a3;
  try
  {
    std::wstring::wstring((const void **)v15, a2);
    v10 = 0LL;
    while ( 1 )
    {
      v7 = v15;
      if ( v15[3] >= (void *)8 )
        v7 = (void **)v15[0];
      v8 = std::_Traits_find_ch<std::char_traits<unsigned short>,unsigned __int64>(
             (__int64)v7,
             (unsigned __int64)v15[2],
             v10,
             46);
      v10 = v8;
      if ( v8 == -1LL )
        break;
      v13 = std::wstring::substr(v15, v16, 0LL, v8);
      std::vector<std::wstring>::emplace_back<std::wstring>(a3, (__int64)v13);
      std::wstring::_Tidy_deallocate_only((__int64)v16);
      v14 = (void **)std::wstring::substr(v15, v16, v10 + 1, 0xFFFFFFFFFFFFFFFFuLL);
      std::wstring::operator=(v15, v14);
      std::wstring::_Tidy_deallocate_only((__int64)v16);
    }
    if ( v9 )
      std::vector<std::wstring>::emplace_back<std::wstring const &>(a3, (const void **)v15);
    std::wstring::_Tidy_deallocate_only((__int64)v15);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                           v11);
  }
  return result;
}

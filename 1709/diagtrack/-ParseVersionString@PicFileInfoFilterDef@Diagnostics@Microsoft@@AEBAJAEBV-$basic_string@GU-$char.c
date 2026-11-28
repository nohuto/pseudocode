/*
 * XREFs of ?ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z @ 0x1800FF548
 * Callers:
 *     ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x1800FE130 (-IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@XZ.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x18002B50C (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800307E4 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$basic.c)
 *     ??$emplace_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18003A914 (--$emplace_back@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$ba.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  int v4; // esi
  __int64 v5; // r14
  __int64 i; // rbx
  char *v7; // rdx
  bool v8; // zf
  unsigned __int64 v9; // rax
  char *v10; // rbx
  unsigned __int64 v11; // rbx
  const char *v12; // r9
  __int64 result; // rax
  unsigned __int64 v14; // r8
  __int128 *v15; // rdx
  int v16; // esi
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // r8
  __int128 *v21; // rax
  __int128 v22; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int64 v23; // [rsp+40h] [rbp-68h]
  unsigned __int64 v24; // [rsp+48h] [rbp-60h]
  char v25[16]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v26; // [rsp+60h] [rbp-48h]
  __int64 v27; // [rsp+68h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v4 = 0;
  v5 = a3[1];
  for ( i = *a3; i != v5; i += 32LL )
    std::wstring::`scalar deleting destructor'(i);
  a3[1] = *a3;
  try
  {
    std::wstring::wstring((__int64)&v22);
    v11 = 0LL;
    while ( 1 )
    {
      v7 = (char *)&v22;
      if ( v24 >= 8 )
        v7 = (char *)v22;
      if ( v11 >= v23 )
        goto LABEL_14;
      v9 = v23 - v11;
      v8 = v23 == v11;
      v10 = &v7[2 * v11];
      if ( v8 )
      {
LABEL_11:
        v10 = 0LL;
      }
      else
      {
        while ( *(_WORD *)v10 != 46 )
        {
          v10 += 2;
          if ( !--v9 )
            goto LABEL_11;
        }
      }
      if ( v10 )
        v11 = (v10 - v7) >> 1;
      else
LABEL_14:
        v11 = -1LL;
      if ( v11 == -1LL )
        break;
      v26 = 0LL;
      v27 = 7LL;
      *(_WORD *)v25 = 0;
      v14 = v11;
      if ( v23 < v11 )
        v14 = v23;
      v15 = &v22;
      if ( v24 >= 8 )
        v15 = (__int128 *)v22;
      std::wstring::assign(v25, v15, v14);
      v16 = v4 | 1;
      std::vector<std::wstring>::emplace_back<std::wstring>(a3, (__int64)v25);
      std::wstring::_Tidy_deallocate((__int64)v25);
      v17 = v11 + 1;
      v26 = 0LL;
      v27 = 7LL;
      *(_WORD *)v25 = 0;
      v18 = v23;
      if ( v23 < v11 + 1 )
        std::_Xout_of_range("invalid string position");
      v19 = v18 - v17;
      v20 = -1LL;
      if ( v19 != -1LL )
        v20 = v19;
      v21 = &v22;
      if ( v24 >= 8 )
        v21 = (__int128 *)v22;
      std::wstring::assign(v25, (char *)v21 + 2 * v17, v20);
      v4 = v16 | 2;
      std::wstring::operator=(&v22, (__int64)v25);
      std::wstring::_Tidy_deallocate((__int64)v25);
    }
    if ( v23 )
      std::vector<std::wstring>::emplace_back<std::wstring const &>(a3);
    std::wstring::_Tidy_deallocate((__int64)&v22);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                           v12);
  }
  return result;
}

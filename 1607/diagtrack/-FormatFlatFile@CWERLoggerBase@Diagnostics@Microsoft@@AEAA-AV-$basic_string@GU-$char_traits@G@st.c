/*
 * XREFs of ?FormatFlatFile@CWERLoggerBase@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800A94C4
 * Callers:
 *     ?AddFileToReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXPEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800A8EA4 (-AddFileToReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXPEAXAEBV-$basic_string@GU-$char_trai.c)
 * Callees:
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002D8B0 (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18002E4A0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x18002EAE0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18002EAE0.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z @ 0x1800A8AE0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800A8AE0.c)
 *     ?GetUtcTemporaryPath@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800A9614 (-GetUtcTemporaryPath@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CWERLoggerBase::FormatFlatFile(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v5; // r8
  unsigned __int64 v6; // rcx
  __int64 v7; // r8
  _QWORD *v8; // rax
  unsigned __int64 v9; // rax
  const void **v10; // rax
  __int16 v12; // [rsp+28h] [rbp-39h] BYREF
  int v13; // [rsp+30h] [rbp-31h]
  __int64 v14; // [rsp+38h] [rbp-29h]
  _QWORD v15[4]; // [rsp+40h] [rbp-21h] BYREF
  const void *v16[4]; // [rsp+60h] [rbp-1h] BYREF
  _QWORD v17[4]; // [rsp+80h] [rbp+1Fh] BYREF

  v14 = -2LL;
  v13 = 0;
  Microsoft::Diagnostics::Utils::GetUtcTemporaryPath(v16);
  std::wstring::wstring((__int64)v15, a3);
  v12 = 92;
  v6 = std::wstring::rfind((char *)v15, &v12, v5, 1uLL);
  if ( v6 == -1LL )
    goto LABEL_6;
  v8 = v15;
  if ( v15[3] >= 8uLL )
    v8 = (_QWORD *)v15[0];
  *((_WORD *)v8 + v6) = 95;
  v12 = 92;
  v9 = std::wstring::rfind((char *)v15, &v12, v7, 1uLL);
  if ( v9 == -1LL )
  {
LABEL_6:
    std::operator+<unsigned short>(a2, v16, v15);
  }
  else
  {
    v10 = (const void **)std::wstring::substr(v15, (__int64)v17, v9 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    std::operator+<unsigned short>(a2, v16, v10);
    std::wstring::_Tidy(v17, 1, 0LL);
  }
  std::wstring::_Tidy(v15, 1, 0LL);
  std::wstring::_Tidy(v16, 1, 0LL);
  return a2;
}

/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@G@Z @ 0x18003711C
 * Callers:
 *     ?DoForEachSubkeyInRegistryKey@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@5@_N@Z @ 0x180036D00 (-DoForEachSubkeyInRegistryKey@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?DoForEachValueInRegistryKey@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KPEAXK@Z@5@K@Z @ 0x18008A50C (-DoForEachValueInRegistryKey@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DC61C (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 * Callees:
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x18002D9B0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18002DC84 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002E350 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::operator+<unsigned short>(_QWORD *a1, _QWORD *a2)
{
  _WORD *v4; // rax
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // r8
  char *v9; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  _WORD *v13; // rax

  a1[3] = 7LL;
  a1[2] = 0LL;
  if ( a1[3] >= 8uLL )
    v4 = (_WORD *)*a1;
  else
    v4 = a1;
  *v4 = 0;
  v5 = a2[2] + 1LL;
  v6 = a1[2];
  if ( v6 <= v5 && a1[3] != v5 && std::wstring::_Grow((__int64)a1, v5, 1) )
  {
    a1[2] = v6;
    if ( a1[3] < 8uLL )
      v7 = a1;
    else
      v7 = (_QWORD *)*a1;
    *((_WORD *)v7 + v6) = 0;
  }
  std::wstring::append(a1, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  v8 = a1[2];
  if ( v8 == -1 || v8 == -2 )
    std::_Xlength_error("string too long");
  v9 = (char *)(v8 + 1);
  if ( (unsigned __int64)(v8 + 1) > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  if ( a1[3] < (unsigned __int64)v9 )
  {
    std::wstring::_Copy((__int64)a1, v8 + 1, (_QWORD *)v8);
    goto LABEL_30;
  }
  if ( v8 == -1 )
  {
    a1[2] = 0LL;
    if ( a1[3] < 8uLL )
      v13 = a1;
    else
      v13 = (_WORD *)*a1;
    *v13 = 0;
LABEL_30:
    if ( !v9 )
      return a1;
  }
  if ( a1[3] < 8uLL )
    v10 = a1;
  else
    v10 = (_QWORD *)*a1;
  *((_WORD *)v10 + a1[2]) = 92;
  a1[2] = v9;
  if ( a1[3] < 8uLL )
    v11 = a1;
  else
    v11 = (_QWORD *)*a1;
  *((_WORD *)v11 + (_QWORD)v9) = 0;
  return a1;
}

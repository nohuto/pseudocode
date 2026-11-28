/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x18002EAE0
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x18002B420 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ?GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITrigger@23@_N@Z @ 0x18002EF10 (-GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ?FormatFlatFile@CWERLoggerBase@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800A94C4 (-FormatFlatFile@CWERLoggerBase@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_traits@G@st.c)
 * Callees:
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x18002D9B0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002E350 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::operator+<unsigned short>(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  _WORD *v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rax
  _QWORD *v10; // rax
  __int64 v12; // r8

  a1[3] = 7LL;
  a1[2] = 0LL;
  if ( a1[3] >= 8uLL )
    v6 = (_WORD *)*a1;
  else
    v6 = a1;
  *v6 = 0;
  v7 = a3[2] + a2[2];
  v8 = a1[2];
  if ( v8 > v7 )
    goto LABEL_12;
  v9 = a1[3];
  if ( v9 == v7 )
    goto LABEL_12;
  if ( v7 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  if ( v9 < v7 )
  {
    std::wstring::_Copy((__int64)a1, v7, (_QWORD *)v8);
    goto LABEL_8;
  }
  if ( v7 < 8 )
  {
    v12 = a1[2];
    if ( v7 < v8 )
      v12 = v7;
    std::wstring::_Tidy(a1, 1, v12);
LABEL_8:
    if ( !v7 )
      goto LABEL_12;
  }
  a1[2] = v8;
  if ( a1[3] < 8uLL )
    v10 = a1;
  else
    v10 = (_QWORD *)*a1;
  *((_WORD *)v10 + v8) = 0;
LABEL_12:
  std::wstring::append(a1, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::append(a1, a3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return a1;
}

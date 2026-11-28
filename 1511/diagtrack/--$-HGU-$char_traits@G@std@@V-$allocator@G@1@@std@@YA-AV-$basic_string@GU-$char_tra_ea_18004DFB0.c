/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x18004DFB0
 * Callers:
 *     ?GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITrigger@23@_N@Z @ 0x180051480 (-GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x1800597D0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ?RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180088D10 (-RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?FormatFlatFile@CWERLoggerPhone@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800FEA48 (-FormatFlatFile@CWERLoggerPhone@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_traits@G@s.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18004E160 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004E200 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x1800528E0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800B6D90 (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::operator+<unsigned short>(_QWORD *Src, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // r14
  __int64 v4; // rbp
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r8
  _QWORD *v10; // rax
  unsigned __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rbx
  _QWORD *v14; // rcx
  _QWORD *v15; // rax

  v3 = a3;
  v4 = a2;
  Src[3] = 7LL;
  Src[2] = 0LL;
  *(_WORD *)Src = 0;
  v6 = a3[2] + *(_QWORD *)(a2 + 16);
  v7 = Src[2];
  if ( v7 > v6 )
    goto LABEL_17;
  v8 = Src[3];
  if ( v8 == v6 )
    goto LABEL_17;
  if ( v6 > 0x7FFFFFFFFFFFFFFELL )
    std::wstring::_Xlen(Src);
  if ( v8 < v6 )
  {
    std::wstring::_Copy(Src);
    goto LABEL_12;
  }
  if ( v6 < 8 )
  {
    v9 = Src[2];
    if ( v6 < v7 )
      v9 = v6;
    LOBYTE(a2) = 1;
    std::wstring::_Tidy(Src, a2, v9);
LABEL_12:
    if ( !v6 )
      goto LABEL_17;
  }
  Src[2] = v7;
  if ( Src[3] < 8uLL )
    v10 = Src;
  else
    v10 = (_QWORD *)*Src;
  *((_WORD *)v10 + v7) = 0;
LABEL_17:
  std::wstring::append(Src, v4, 0LL, -1LL);
  v11 = -1LL;
  if ( v3[2] != -1LL )
    v11 = v3[2];
  v12 = Src[2];
  if ( -1 - v12 <= v11 )
    std::wstring::_Xlen(Src);
  if ( v11 )
  {
    v13 = v12 + v11;
    if ( (unsigned __int8)std::wstring::_Grow(Src) )
    {
      if ( v3[3] >= 8uLL )
        v3 = (_QWORD *)*v3;
      if ( Src[3] < 8uLL )
        v14 = Src;
      else
        v14 = (_QWORD *)*Src;
      memcpy_0((char *)v14 + 2 * Src[2], v3, 2 * v11);
      Src[2] = v13;
      if ( Src[3] < 8uLL )
        v15 = Src;
      else
        v15 = (_QWORD *)*Src;
      *((_WORD *)v15 + v13) = 0;
    }
  }
  return Src;
}

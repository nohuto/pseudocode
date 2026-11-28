/*
 * XREFs of ?_Construct_lv_contents@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXAEBV12@@Z @ 0x1800449A8
 * Callers:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180043AD4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     memcpy_0 @ 0x180019D6D (memcpy_0.c)
 */

void __fastcall std::string::_Construct_lv_contents(_QWORD *a1, __int64 a2)
{
  _OWORD *v2; // rdi
  unsigned __int64 v3; // rbp
  __int64 v5; // rbx
  void *v6; // rax

  v2 = (_OWORD *)a2;
  v3 = *(_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(a2 + 24) >= 0x10uLL )
    v2 = *(_OWORD **)a2;
  if ( v3 >= 0x10 )
  {
    v5 = v3 | 0xF;
    if ( (v3 | 0xF) > 0x7FFFFFFFFFFFFFFFLL )
      v5 = 0x7FFFFFFFFFFFFFFFLL;
    v6 = std::_Allocate(v5 + 1, 1uLL, 1);
    *a1 = v6;
    memcpy_0(v6, v2, v3 + 1);
    a1[2] = v3;
    a1[3] = v5;
  }
  else
  {
    *(_OWORD *)a1 = *v2;
    a1[2] = v3;
    a1[3] = 15LL;
  }
}

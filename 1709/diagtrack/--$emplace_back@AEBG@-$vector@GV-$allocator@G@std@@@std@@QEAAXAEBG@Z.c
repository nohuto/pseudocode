/*
 * XREFs of ??$emplace_back@AEBG@?$vector@GV?$allocator@G@std@@@std@@QEAAXAEBG@Z @ 0x1801AAB10
 * Callers:
 *     ?AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@GV?$allocator@G@std@@@std@@PEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@1@Z @ 0x1801AAC10 (-AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@GV-$allocator@G.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Calculate_growth@?$vector@GV?$allocator@G@std@@@std@@AEBA_K_K@Z @ 0x1801AB1F0 (-_Calculate_growth@-$vector@GV-$allocator@G@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@GV?$allocator@G@std@@@std@@AEAAXQEAG_K1@Z @ 0x1801AB224 (-_Change_array@-$vector@GV-$allocator@G@std@@@std@@AEAAXQEAG_K1@Z.c)
 */

void __fastcall std::vector<unsigned short>::emplace_back<unsigned short const &>(__int64 a1, _WORD *a2)
{
  _WORD *v4; // rbx
  __int64 v5; // rbx
  unsigned __int64 v6; // r15
  char *v7; // rax
  char *v8; // rsi
  char *v9; // rdx
  char *v10; // [rsp+70h] [rbp+18h]

  v4 = *(_WORD **)(a1 + 8);
  if ( *(_WORD **)(a1 + 16) == v4 )
  {
    v5 = ((__int64)v4 - *(_QWORD *)a1) >> 1;
    if ( v5 == 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v6 = std::vector<unsigned short>::_Calculate_growth(a1, v5 + 1);
    v7 = (char *)std::_Allocate(v6, 2uLL, 1);
    v8 = v7;
    v10 = v7;
    try
    {
      v9 = &v7[2 * v5];
      if ( v9 )
        *(_WORD *)v9 = *a2;
      memmove(v7, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    }
    catch ( ... )
    {
      std::_Deallocate(v10, v6, 2uLL);
      throw;
    }
    std::vector<unsigned short>::_Change_array(a1, v8, v5 + 1, v6, -2LL);
  }
  else
  {
    if ( v4 )
      *v4 = *a2;
    *(_QWORD *)(a1 + 8) += 2LL;
  }
}

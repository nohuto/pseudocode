/*
 * XREFs of ?_Reallocate@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x1800FD7AC
 * Callers:
 *     ?AddEnvironmentVariableToBlock@Utils@Diagnostics@Microsoft@@SA?AV?$vector@GV?$allocator@G@std@@@std@@PEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@1@Z @ 0x1800F9A98 (-AddEnvironmentVariableToBlock@Utils@Diagnostics@Microsoft@@SA-AV-$vector@GV-$allocator@G@std@@@.c)
 *     ?_Reserve@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x1800FD940 (-_Reserve@-$vector@GV-$allocator@G@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??$_Allocate@G@std@@YAPEAG_KPEAG@Z @ 0x1800B6C38 (--$_Allocate@G@std@@YAPEAG_KPEAG@Z.c)
 *     ??$_Umove@PEAG@?$vector@GV?$allocator@G@std@@@std@@IEAAPEAGPEAG00@Z @ 0x1800F7DC8 (--$_Umove@PEAG@-$vector@GV-$allocator@G@std@@@std@@IEAAPEAGPEAG00@Z.c)
 */

char *__fastcall std::vector<unsigned short>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  char *v4; // rax
  __int64 v5; // rcx
  char *v6; // rdi
  __int64 v7; // rsi
  char *result; // rax
  char *v9; // [rsp+40h] [rbp+8h]

  v4 = (char *)std::_Allocate<unsigned short>(a2);
  v6 = v4;
  v9 = v4;
  try
  {
    std::vector<unsigned short>::_Umove<unsigned short *>(v5, *(const void **)a1, *(_QWORD *)(a1 + 8), v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1;
  if ( *(_QWORD *)a1 )
    operator delete(*(void **)a1);
  *(_QWORD *)(a1 + 16) = &v6[2 * a2];
  result = &v6[2 * v7];
  *(_QWORD *)(a1 + 8) = result;
  *(_QWORD *)a1 = v6;
  return result;
}

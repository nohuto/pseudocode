/*
 * XREFs of ?_Reserve@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAX_K@Z @ 0x180201F80
 * Callers:
 *     ?push_back@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@QEAAXAEBUBASELANGUAGETYPE@@@Z @ 0x18020217C (-push_back@-$vector@UBASELANGUAGETYPE@@V-$allocator@UBASELANGUAGETYPE@@@std@@@std@@QEAAXAEBUBASE.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800153C4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAX_K@Z @ 0x180201D68 (-_Reallocate@-$vector@UBASELANGUAGETYPE@@V-$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAX_K@Z.c)
 */

char *__fastcall std::vector<BASELANGUAGETYPE>::_Reserve(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r9
  char *result; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // r8
  __int64 v7; // kr08_8
  unsigned __int64 v8; // rcx

  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 8);
  result = (char *)((unsigned __int64)(v2
                                     - v3
                                     + ((unsigned __int128)((v2 - v3) * (__int128)(__int64)0xA3D70A3D70A3D70BuLL) >> 64)) >> 63);
  if ( !((v2 - v3) / 200) )
  {
    v5 = (v3 - *(_QWORD *)a1) / 200;
    if ( v5 == 0x147AE147AE147AELL )
      std::_Xlength_error("vector<T> too long");
    v6 = v5 + 1;
    v7 = v2 - *(_QWORD *)a1;
    v8 = 0LL;
    if ( 0x147AE147AE147AELL - ((unsigned __int64)(v7 / 200) >> 1) >= v7 / 200 )
      v8 = v7 / 200 + ((unsigned __int64)(v7 / 200) >> 1);
    if ( v8 >= v6 )
      v6 = v8;
    return std::vector<BASELANGUAGETYPE>::_Reallocate((void **)a1, v6);
  }
  return result;
}

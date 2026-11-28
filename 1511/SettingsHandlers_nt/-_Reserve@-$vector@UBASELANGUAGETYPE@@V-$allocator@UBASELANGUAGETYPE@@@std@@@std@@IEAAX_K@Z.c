/*
 * XREFs of ?_Reserve@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAX_K@Z @ 0x18022F634
 * Callers:
 *     ?push_back@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@QEAAXAEBUBASELANGUAGETYPE@@@Z @ 0x18022F7E4 (-push_back@-$vector@UBASELANGUAGETYPE@@V-$allocator@UBASELANGUAGETYPE@@@std@@@std@@QEAAXAEBUBASE.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18000D99C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAX_K@Z @ 0x18022F42C (-_Reallocate@-$vector@UBASELANGUAGETYPE@@V-$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAX_K@Z.c)
 */

char *__fastcall std::vector<BASELANGUAGETYPE>::_Reserve(_QWORD *a1)
{
  __int64 v1; // r9
  __int64 v2; // r8
  char *result; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rdx

  v1 = a1[1];
  v2 = a1[2] - v1;
  result = (char *)((unsigned __int64)(v2 + ((unsigned __int128)(v2 * (__int128)(__int64)0xA3D70A3D70A3D70BuLL) >> 64)) >> 63);
  if ( !(v2 / 200) )
  {
    v4 = (v1 - *a1) / 200;
    if ( v4 == 0x147AE147AE147AELL )
      std::_Xlength_error("vector<T> too long");
    v5 = v4 + 1;
    v6 = (a1[2] - *a1) / 200LL;
    v7 = 0x147AE147AE147AELL - (v6 >> 1);
    if ( v7 >= v6 )
      v8 = (v6 >> 1) + v6;
    else
      v8 = 0LL;
    if ( v8 < v5 )
      v8 = v5;
    return std::vector<BASELANGUAGETYPE>::_Reallocate((__int64)a1, v8, v5, v7);
  }
  return result;
}

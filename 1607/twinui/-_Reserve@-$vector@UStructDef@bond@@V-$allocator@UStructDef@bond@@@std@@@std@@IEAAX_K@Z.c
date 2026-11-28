/*
 * XREFs of ?_Reserve@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x180172010
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x18017215C (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x180171F30 (-_Reallocate@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

char *__fastcall std::vector<bond::StructDef>::_Reserve(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v3; // r9
  __int64 v4; // r8
  char *result; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx

  v3 = a1[1];
  v4 = a1[2] - v3;
  result = (char *)((unsigned __int64)((unsigned __int128)(v4 * (__int128)0x4924924924924925LL) >> 64) >> 63);
  if ( v4 / 224 < a2 )
  {
    v6 = (v3 - *a1) / 224;
    if ( 0x124924924924924LL - v6 < a2 )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 + a2;
    v8 = (a1[2] - *a1) / 224LL;
    if ( 0x124924924924924LL - (v8 >> 1) < v8 )
      v9 = 0LL;
    else
      v9 = (v8 >> 1) + v8;
    if ( v9 < v7 )
      v9 = v7;
    return std::vector<bond::StructDef>::_Reallocate(a1, v9);
  }
  return result;
}

/*
 * XREFs of ?_Reserve@?$vector@V?$sub_match@PEBG@std@@V?$allocator@V?$sub_match@PEBG@std@@@2@@std@@IEAAX_K@Z @ 0x18011E1B0
 * Callers:
 *     ?resize@?$vector@V?$sub_match@PEBG@std@@V?$allocator@V?$sub_match@PEBG@std@@@2@@std@@QEAAX_K@Z @ 0x18011F1D0 (-resize@-$vector@V-$sub_match@PEBG@std@@V-$allocator@V-$sub_match@PEBG@std@@@2@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Reallocate@?$vector@V?$sub_match@PEBG@std@@V?$allocator@V?$sub_match@PEBG@std@@@2@@std@@IEAAX_K@Z @ 0x18011DEEC (-_Reallocate@-$vector@V-$sub_match@PEBG@std@@V-$allocator@V-$sub_match@PEBG@std@@@2@@std@@IEAAX_.c)
 */

unsigned __int64 __fastcall std::vector<std::sub_match<unsigned short const *>>::_Reserve(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v3; // r9
  __int64 v4; // r8
  unsigned __int64 result; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx

  v3 = a1[1];
  v4 = a1[2] - v3;
  result = (unsigned __int64)((unsigned __int128)(v4 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
  if ( v4 / 24 < a2 )
  {
    v6 = (v3 - *a1) / 24;
    if ( 0xAAAAAAAAAAAAAAALL - v6 < a2 )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 + a2;
    v8 = (a1[2] - *a1) / 24;
    if ( 0xAAAAAAAAAAAAAAALL - (v8 >> 1) >= v8 )
      v9 = (v8 >> 1) + v8;
    else
      v9 = 0LL;
    if ( v9 < v7 )
      v9 = v7;
    return std::vector<std::sub_match<unsigned short const *>>::_Reallocate(a1, v9);
  }
  return result;
}

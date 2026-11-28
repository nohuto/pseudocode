/*
 * XREFs of ?_Reserve@?$vector@UDISPLAYRESOURCEDATATYPE@@V?$allocator@UDISPLAYRESOURCEDATATYPE@@@std@@@std@@IEAAX_K@Z @ 0x180202048
 * Callers:
 *     ?push_back@?$vector@UDISPLAYRESOURCEDATATYPE@@V?$allocator@UDISPLAYRESOURCEDATATYPE@@@std@@@std@@QEAAXAEBUDISPLAYRESOURCEDATATYPE@@@Z @ 0x180202278 (-push_back@-$vector@UDISPLAYRESOURCEDATATYPE@@V-$allocator@UDISPLAYRESOURCEDATATYPE@@@std@@@std@.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800153C4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@UDISPLAYRESOURCEDATATYPE@@V?$allocator@UDISPLAYRESOURCEDATATYPE@@@std@@@std@@IEAAX_K@Z @ 0x180201E88 (-_Reallocate@-$vector@UDISPLAYRESOURCEDATATYPE@@V-$allocator@UDISPLAYRESOURCEDATATYPE@@@std@@@st.c)
 */

char *__fastcall std::vector<DISPLAYRESOURCEDATATYPE>::_Reserve(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  char *result; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx

  v2 = a1[2];
  v3 = a1[1];
  result = (char *)((unsigned __int64)((unsigned __int128)((v2 - v3) * (__int128)0x2F3754D76C7316DFLL) >> 64) >> 63);
  if ( !((v2 - v3) / 694) )
  {
    v5 = (v3 - *a1) / 694;
    if ( v5 == 0x5E6EA9AED8E62DLL )
      std::_Xlength_error("vector<T> too long");
    v6 = v5 + 1;
    v7 = (unsigned __int128)((v2 - *a1) * (__int128)0x2F3754D76C7316DFLL) >> 64;
    v8 = 0LL;
    v9 = ((unsigned __int64)v7 >> 63) + (v7 >> 7);
    if ( 0x5E6EA9AED8E62DLL - (v9 >> 1) >= v9 )
      v8 = v9 + (v9 >> 1);
    if ( v8 >= v6 )
      v6 = v8;
    return std::vector<DISPLAYRESOURCEDATATYPE>::_Reallocate(a1, v6);
  }
  return result;
}

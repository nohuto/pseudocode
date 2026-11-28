/*
 * XREFs of ?_Reserve@?$vector@UDISPLAYRESOURCEDATATYPE@@V?$allocator@UDISPLAYRESOURCEDATATYPE@@@std@@@std@@IEAAX_K@Z @ 0x1802A123C
 * Callers:
 *     ?push_back@?$vector@UDISPLAYRESOURCEDATATYPE@@V?$allocator@UDISPLAYRESOURCEDATATYPE@@@std@@@std@@QEAAXAEBUDISPLAYRESOURCEDATATYPE@@@Z @ 0x1802A1430 (-push_back@-$vector@UDISPLAYRESOURCEDATATYPE@@V-$allocator@UDISPLAYRESOURCEDATATYPE@@@std@@@std@.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@UDISPLAYRESOURCEDATATYPE@@V?$allocator@UDISPLAYRESOURCEDATATYPE@@@std@@@std@@IEAAX_K@Z @ 0x1802A1080 (-_Reallocate@-$vector@UDISPLAYRESOURCEDATATYPE@@V-$allocator@UDISPLAYRESOURCEDATATYPE@@@std@@@st.c)
 */

char *__fastcall std::vector<DISPLAYRESOURCEDATATYPE>::_Reserve(__int64 *a1)
{
  __int64 v1; // r8
  char *result; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = a1[1];
  result = (char *)((unsigned __int64)((unsigned __int128)((a1[2] - v1) * (__int128)0x2F3754D76C7316DFLL) >> 64) >> 63);
  if ( !((a1[2] - v1) / 694) )
  {
    v3 = (v1 - *a1) / 694;
    if ( v3 == 0x5E6EA9AED8E62DLL )
      std::_Xlength_error("vector<T> too long");
    v4 = v3 + 1;
    v5 = (a1[2] - *a1) / 694;
    if ( 0x5E6EA9AED8E62DLL - (v5 >> 1) >= v5 )
      v6 = (v5 >> 1) + v5;
    else
      v6 = 0LL;
    if ( v6 < v4 )
      v6 = v4;
    return std::vector<DISPLAYRESOURCEDATATYPE>::_Reallocate(a1, v6);
  }
  return result;
}

/*
 * XREFs of ?_Grow_to@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@IEBA_K_K@Z @ 0x180083430
 * Callers:
 *     ?_Reserve@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180083364 (-_Reserve@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSyntheticE.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Grow_to(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx

  v3 = (a1[2] - *a1) / 176LL;
  if ( 0x1745D1745D1745DLL - (v3 >> 1) < v3 )
    v4 = 0LL;
  else
    v4 = (v3 >> 1) + v3;
  if ( v4 < a2 )
    return a2;
  return v4;
}

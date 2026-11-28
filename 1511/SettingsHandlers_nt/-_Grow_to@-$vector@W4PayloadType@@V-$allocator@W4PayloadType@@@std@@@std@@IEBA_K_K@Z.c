/*
 * XREFs of ?_Grow_to@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@IEBA_K_K@Z @ 0x180103DA4
 * Callers:
 *     ?_Reserve@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@IEAAX_K@Z @ 0x18010464C (-_Reserve@-$vector@W4PayloadType@@V-$allocator@W4PayloadType@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<enum PayloadType>::_Grow_to(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r8

  v2 = (__int64)(a1[2] - *a1) >> 2;
  if ( 0x3FFFFFFFFFFFFFFFLL - (v2 >> 1) >= v2 )
    v3 = (v2 >> 1) + v2;
  else
    v3 = 0LL;
  if ( v3 < a2 )
    return a2;
  return v3;
}

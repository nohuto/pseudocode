/*
 * XREFs of ?_Grow_to@?$vector@EV?$allocator@E@std@@@std@@IEBA_K_K@Z @ 0x1803A765C
 * Callers:
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x1803A9408 (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<unsigned char>::_Grow_to(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r8

  v2 = a1[2] - *a1;
  if ( -1LL - (v2 >> 1) >= v2 )
    v3 = (v2 >> 1) + v2;
  else
    v3 = 0LL;
  if ( v3 < a2 )
    return a2;
  return v3;
}

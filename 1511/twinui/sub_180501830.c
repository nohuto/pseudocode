/*
 * XREFs of sub_180501830 @ 0x180501830
 * Callers:
 *     sub_18016EAA0 @ 0x18016EAA0 (sub_18016EAA0.c)
 *     sub_18016EAB0 @ 0x18016EAB0 (sub_18016EAB0.c)
 *     sub_18016EAC0 @ 0x18016EAC0 (sub_18016EAC0.c)
 *     sub_18016EAD0 @ 0x18016EAD0 (sub_18016EAD0.c)
 *     sub_18016EAE0 @ 0x18016EAE0 (sub_18016EAE0.c)
 *     sub_18016EAF0 @ 0x18016EAF0 (sub_18016EAF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18041DB90 @ 0x18041DB90 (sub_18041DB90.c)
 */

__int64 __fastcall sub_180501830(__int64 a1)
{
  __int64 *v1; // rdi
  signed __int64 v3; // rax
  signed __int64 v4; // rtt

  v1 = (__int64 *)(a1 + 320);
  if ( *(_QWORD *)(a1 + 320) )
  {
    v3 = *(_QWORD *)(a1 + 168);
    while ( v3 >= 0 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 168), v3 + 1, v3);
      if ( v4 == v3 )
        goto LABEL_7;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * v3 + 16));
LABEL_7:
    if ( (unsigned int)sub_18041DB90((volatile signed __int64 *)a1) == 2 )
      sub_180008184(v1);
  }
  return sub_18041DB90((volatile signed __int64 *)a1);
}

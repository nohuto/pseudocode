/*
 * XREFs of sub_180466750 @ 0x180466750
 * Callers:
 *     sub_18016B770 @ 0x18016B770 (sub_18016B770.c)
 *     sub_18016B780 @ 0x18016B780 (sub_18016B780.c)
 *     sub_18016B790 @ 0x18016B790 (sub_18016B790.c)
 *     sub_18016B7A0 @ 0x18016B7A0 (sub_18016B7A0.c)
 *     sub_18016B7B0 @ 0x18016B7B0 (sub_18016B7B0.c)
 *     sub_18016B7C0 @ 0x18016B7C0 (sub_18016B7C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18041DB90 @ 0x18041DB90 (sub_18041DB90.c)
 */

__int64 __fastcall sub_180466750(__int64 a1)
{
  __int64 *v1; // rdi
  signed __int64 v3; // rax
  signed __int64 v4; // rtt

  v1 = (__int64 *)(a1 + 288);
  if ( *(_QWORD *)(a1 + 288) )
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

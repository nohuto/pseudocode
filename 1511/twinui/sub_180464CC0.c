/*
 * XREFs of sub_180464CC0 @ 0x180464CC0
 * Callers:
 *     sub_18016B500 @ 0x18016B500 (sub_18016B500.c)
 *     sub_18016B510 @ 0x18016B510 (sub_18016B510.c)
 *     sub_18016B520 @ 0x18016B520 (sub_18016B520.c)
 *     sub_18016B530 @ 0x18016B530 (sub_18016B530.c)
 *     sub_18016B540 @ 0x18016B540 (sub_18016B540.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180464CC0(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 328);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 328), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}

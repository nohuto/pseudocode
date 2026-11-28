/*
 * XREFs of sub_1801DE470 @ 0x1801DE470
 * Callers:
 *     sub_180169000 @ 0x180169000 (sub_180169000.c)
 *     sub_180169010 @ 0x180169010 (sub_180169010.c)
 *     sub_180169020 @ 0x180169020 (sub_180169020.c)
 *     sub_180169030 @ 0x180169030 (sub_180169030.c)
 *     sub_180169040 @ 0x180169040 (sub_180169040.c)
 *     sub_180169060 @ 0x180169060 (sub_180169060.c)
 *     sub_180169070 @ 0x180169070 (sub_180169070.c)
 *     sub_180169080 @ 0x180169080 (sub_180169080.c)
 *     sub_180169090 @ 0x180169090 (sub_180169090.c)
 *     sub_1801690A0 @ 0x1801690A0 (sub_1801690A0.c)
 *     sub_1801690B0 @ 0x1801690B0 (sub_1801690B0.c)
 *     sub_1801690C0 @ 0x1801690C0 (sub_1801690C0.c)
 *     sub_1801690D0 @ 0x1801690D0 (sub_1801690D0.c)
 *     sub_1801690E0 @ 0x1801690E0 (sub_1801690E0.c)
 *     sub_1801690F0 @ 0x1801690F0 (sub_1801690F0.c)
 *     sub_180169100 @ 0x180169100 (sub_180169100.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801DE470(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 152);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 152), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}

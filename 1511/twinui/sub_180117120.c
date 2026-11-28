/*
 * XREFs of sub_180117120 @ 0x180117120
 * Callers:
 *     sub_180101AE0 @ 0x180101AE0 (sub_180101AE0.c)
 *     sub_180166060 @ 0x180166060 (sub_180166060.c)
 *     sub_180166070 @ 0x180166070 (sub_180166070.c)
 *     sub_180166080 @ 0x180166080 (sub_180166080.c)
 *     sub_180166090 @ 0x180166090 (sub_180166090.c)
 *     sub_1801660A0 @ 0x1801660A0 (sub_1801660A0.c)
 *     sub_1801660B0 @ 0x1801660B0 (sub_1801660B0.c)
 *     sub_1801660C0 @ 0x1801660C0 (sub_1801660C0.c)
 *     sub_1801660D0 @ 0x1801660D0 (sub_1801660D0.c)
 *     sub_1801660E0 @ 0x1801660E0 (sub_1801660E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180117120(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 160);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 160), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}

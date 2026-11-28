/*
 * XREFs of sub_18009BE00 @ 0x18009BE00
 * Callers:
 *     sub_18009BE70 @ 0x18009BE70 (sub_18009BE70.c)
 *     sub_18010728C @ 0x18010728C (sub_18010728C.c)
 *     sub_18013CDC4 @ 0x18013CDC4 (sub_18013CDC4.c)
 *     sub_180160E40 @ 0x180160E40 (sub_180160E40.c)
 *     sub_180160E50 @ 0x180160E50 (sub_180160E50.c)
 *     sub_18016E620 @ 0x18016E620 (sub_18016E620.c)
 *     sub_18016E630 @ 0x18016E630 (sub_18016E630.c)
 *     sub_18016E640 @ 0x18016E640 (sub_18016E640.c)
 *     sub_18016E650 @ 0x18016E650 (sub_18016E650.c)
 *     sub_18016E660 @ 0x18016E660 (sub_18016E660.c)
 *     sub_1801DD2A0 @ 0x1801DD2A0 (sub_1801DD2A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18009BE00(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 112);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 112), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}

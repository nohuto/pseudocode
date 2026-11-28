/*
 * XREFs of sub_180116E40 @ 0x180116E40
 * Callers:
 *     sub_180116D4C @ 0x180116D4C (sub_180116D4C.c)
 *     sub_180117684 @ 0x180117684 (sub_180117684.c)
 *     sub_180117A18 @ 0x180117A18 (sub_180117A18.c)
 *     sub_180166ED0 @ 0x180166ED0 (sub_180166ED0.c)
 *     sub_18016E960 @ 0x18016E960 (sub_18016E960.c)
 *     sub_1803EB6F0 @ 0x1803EB6F0 (sub_1803EB6F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180116E40(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 32);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 32), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}

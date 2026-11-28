/*
 * XREFs of sub_1800B9C70 @ 0x1800B9C70
 * Callers:
 *     sub_180167350 @ 0x180167350 (sub_180167350.c)
 *     sub_180167360 @ 0x180167360 (sub_180167360.c)
 *     sub_180167370 @ 0x180167370 (sub_180167370.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800B9C70(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 56);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 56), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}

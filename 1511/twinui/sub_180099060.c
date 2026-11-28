/*
 * XREFs of sub_180099060 @ 0x180099060
 * Callers:
 *     sub_180098EB0 @ 0x180098EB0 (sub_180098EB0.c)
 *     sub_180170450 @ 0x180170450 (sub_180170450.c)
 *     sub_180170460 @ 0x180170460 (sub_180170460.c)
 *     sub_180170470 @ 0x180170470 (sub_180170470.c)
 *     sub_180170480 @ 0x180170480 (sub_180170480.c)
 *     sub_180170490 @ 0x180170490 (sub_180170490.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180099060(__int64 a1)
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

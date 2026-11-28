/*
 * XREFs of sub_1801DDC00 @ 0x1801DDC00
 * Callers:
 *     sub_180167E00 @ 0x180167E00 (sub_180167E00.c)
 *     sub_180167E10 @ 0x180167E10 (sub_180167E10.c)
 *     sub_180167E40 @ 0x180167E40 (sub_180167E40.c)
 *     sub_180167E50 @ 0x180167E50 (sub_180167E50.c)
 *     sub_180167E60 @ 0x180167E60 (sub_180167E60.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801DDC00(__int64 a1)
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

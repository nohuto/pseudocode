/*
 * XREFs of sub_1803D0440 @ 0x1803D0440
 * Callers:
 *     sub_18015B8F0 @ 0x18015B8F0 (sub_18015B8F0.c)
 *     sub_180165D40 @ 0x180165D40 (sub_180165D40.c)
 *     sub_180167E20 @ 0x180167E20 (sub_180167E20.c)
 *     sub_180167E30 @ 0x180167E30 (sub_180167E30.c)
 *     sub_18016B4F0 @ 0x18016B4F0 (sub_18016B4F0.c)
 *     sub_18016E950 @ 0x18016E950 (sub_18016E950.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803D0440(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 168);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 168), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}

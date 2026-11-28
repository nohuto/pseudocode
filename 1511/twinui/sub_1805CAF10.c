/*
 * XREFs of sub_1805CAF10 @ 0x1805CAF10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C5F30 @ 0x1800C5F30 (sub_1800C5F30.c)
 */

__int64 __fastcall sub_1805CAF10(__int64 a1, _QWORD *a2, _DWORD *a3, _QWORD *a4)
{
  unsigned int v4; // r10d

  v4 = 0;
  if ( a2 )
    *a2 = *(_QWORD *)(a1 + 64);
  if ( a3 )
    *a3 = *(_DWORD *)(a1 + 72);
  if ( a4 )
    return (unsigned int)sub_1800C5F30((__int64 *)(a1 + 40), a4);
  return v4;
}

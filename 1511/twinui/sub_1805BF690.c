/*
 * XREFs of sub_1805BF690 @ 0x1805BF690
 * Callers:
 *     sub_180170F70 @ 0x180170F70 (sub_180170F70.c)
 * Callees:
 *     sub_1805BF640 @ 0x1805BF640 (sub_1805BF640.c)
 */

__int64 __fastcall sub_1805BF690(__int64 a1, unsigned int *a2)
{
  int v4; // ecx
  unsigned int v5; // eax
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+34h] [rbp+Ch]

  if ( *(_BYTE *)(a1 + 28) )
    return 2147549183LL;
  if ( *(_DWORD *)(a1 + 24) != 1 )
    return sub_1805BF640((_QWORD *)(a1 + 64), a2);
  v4 = *(_DWORD *)(a1 + 496);
  v5 = v4 - a2[1];
  v7 = v4 - *a2;
  v6 = v5;
  return sub_1805BF640((_QWORD *)(a1 + 64), &v6);
}

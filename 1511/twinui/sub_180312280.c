/*
 * XREFs of sub_180312280 @ 0x180312280
 * Callers:
 *     <none>
 * Callees:
 *     sub_180316AB4 @ 0x180316AB4 (sub_180316AB4.c)
 *     sub_18031D108 @ 0x18031D108 (sub_18031D108.c)
 *     sub_18031D630 @ 0x18031D630 (sub_18031D630.c)
 *     sub_18031D9C8 @ 0x18031D9C8 (sub_18031D9C8.c)
 */

__int64 __fastcall sub_180312280(__int64 a1, char a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = a1 - 8;
  sub_18031D9C8(a1 - 8, a2 & 1 | ((unsigned __int8)(a2 & 4) >> 1));
  if ( (a2 & 2) == 0 )
    sub_18031D108(v2, 0LL, 0LL, 4LL);
  result = sub_18031D630(v2, 0LL);
  if ( *(_QWORD *)(a1 + 400) )
  {
    if ( (*(_DWORD *)(a1 + 200) & 0x10000) != 0 )
      return sub_180316AB4(v2);
  }
  return result;
}

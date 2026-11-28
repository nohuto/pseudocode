/*
 * XREFs of sub_180590B00 @ 0x180590B00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801E80B8 @ 0x1801E80B8 (sub_1801E80B8.c)
 */

__int64 __fastcall sub_180590B00(__int64 a1, char a2)
{
  sub_1800C57DC(a1 + 104);
  *(_DWORD *)(a1 + 84) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 72));
  sub_1801E80B8(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}

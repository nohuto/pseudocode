/*
 * XREFs of sub_1804B85DC @ 0x1804B85DC
 * Callers:
 *     sub_1804D9FAC @ 0x1804D9FAC (sub_1804D9FAC.c)
 *     sub_1804DA2F4 @ 0x1804DA2F4 (sub_1804DA2F4.c)
 * Callees:
 *     sub_1801E5340 @ 0x1801E5340 (sub_1801E5340.c)
 *     sub_18021A914 @ 0x18021A914 (sub_18021A914.c)
 *     sub_1804B8548 @ 0x1804B8548 (sub_1804B8548.c)
 */

__int64 __fastcall sub_1804B85DC(DirectUI::Element *a1, unsigned __int16 a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // eax
  int v5; // ebx
  HICON v7; // [rsp+50h] [rbp+18h] BYREF

  v3 = a2;
  v4 = sub_18021A914(30);
  v7 = 0LL;
  v5 = sub_1801E5340((__int64)&_ImageBase, v3, v4, v4, (__int64)&v7);
  if ( v5 >= 0 )
    sub_1804B8548(a1, v7);
  return (unsigned int)v5;
}

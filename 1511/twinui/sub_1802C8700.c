/*
 * XREFs of sub_1802C8700 @ 0x1802C8700
 * Callers:
 *     sub_1802C87D0 @ 0x1802C87D0 (sub_1802C87D0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_18020C420 @ 0x18020C420 (sub_18020C420.c)
 */

void __fastcall sub_1802C8700(__int64 a1)
{
  void *v2; // rcx

  *(_QWORD *)a1 = off_1805F3ED0;
  *(_QWORD *)(a1 + 8) = off_1805F3E48;
  *(_QWORD *)(a1 + 48) = off_1805F3F38;
  *(_QWORD *)(a1 + 56) = off_1805F3F60;
  sub_1800CA7D0((__int64 *)(a1 + 168));
  sub_1800FCF00((volatile signed __int32 **)(a1 + 160));
  v2 = *(void **)(a1 + 80);
  if ( v2 )
  {
    sub_18020C420(v2);
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 68) = -1073741823;
  sub_1801E589C((_QWORD *)a1);
}

/*
 * XREFs of sub_18027B294 @ 0x18027B294
 * Callers:
 *     sub_180160430 @ 0x180160430 (sub_180160430.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_1801E80B8 @ 0x1801E80B8 (sub_1801E80B8.c)
 *     sub_18022A7BC @ 0x18022A7BC (sub_18022A7BC.c)
 */

__int64 __fastcall sub_18027B294(__int64 a1, char a2)
{
  sub_1800CE624((__int64 *)(a1 + 128));
  *(_DWORD *)(a1 + 124) = -1073741823;
  sub_18022A7BC(a1 + 88);
  sub_1801E589C((_QWORD *)(a1 + 32));
  sub_1801E80B8(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}

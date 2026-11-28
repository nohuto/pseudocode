/*
 * XREFs of sub_1801EF640 @ 0x1801EF640
 * Callers:
 *     sub_18015B2C0 @ 0x18015B2C0 (sub_18015B2C0.c)
 * Callees:
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 */

__int64 __fastcall sub_1801EF640(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 28) = -1073741823;
  sub_1801178B4((_QWORD *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}

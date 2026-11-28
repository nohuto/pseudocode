/*
 * XREFs of sub_18049ADE4 @ 0x18049ADE4
 * Callers:
 *     sub_18016CF30 @ 0x18016CF30 (sub_18016CF30.c)
 * Callees:
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_1801E80B8 @ 0x1801E80B8 (sub_1801E80B8.c)
 */

__int64 __fastcall sub_18049ADE4(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 108) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 32));
  sub_1801E80B8(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}

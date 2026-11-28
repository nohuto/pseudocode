/*
 * XREFs of sub_1805BDBF0 @ 0x1805BDBF0
 * Callers:
 *     sub_1805BD4D0 @ 0x1805BD4D0 (sub_1805BD4D0.c)
 * Callees:
 *     sub_1805BE3F0 @ 0x1805BE3F0 (sub_1805BE3F0.c)
 */

_BOOL8 __fastcall sub_1805BDBF0(__int64 a1, __int64 a2, _QWORD *a3)
{
  **(_DWORD **)(a1 + 8) = sub_1805BE3F0(*(_QWORD *)a1, *a3);
  return **(_DWORD **)(a1 + 8) >= 0;
}

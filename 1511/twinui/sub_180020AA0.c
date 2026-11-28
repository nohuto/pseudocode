/*
 * XREFs of sub_180020AA0 @ 0x180020AA0
 * Callers:
 *     sub_1800E8670 @ 0x1800E8670 (sub_1800E8670.c)
 *     sub_1800E8B20 @ 0x1800E8B20 (sub_1800E8B20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180020AA0(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = *(_BYTE *)(a1 + 48);
  return sub_180046FF0(*(_QWORD *)(a1 + 40), a2);
}

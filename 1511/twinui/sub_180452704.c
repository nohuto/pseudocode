/*
 * XREFs of sub_180452704 @ 0x180452704
 * Callers:
 *     sub_180452C47 @ 0x180452C47 (sub_180452C47.c)
 * Callees:
 *     sub_180452CE0 @ 0x180452CE0 (sub_180452CE0.c)
 */

__int64 __fastcall sub_180452704(__int64 a1)
{
  *(_DWORD *)(a1 + 260) = -1073741823;
  sub_180452CE0(a1 + 16);
  *(_QWORD *)a1 = off_1806908F8;
  return sub_180008184((__int64 *)(a1 + 8));
}

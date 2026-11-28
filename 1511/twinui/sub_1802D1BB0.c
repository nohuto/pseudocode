/*
 * XREFs of sub_1802D1BB0 @ 0x1802D1BB0
 * Callers:
 *     sub_1802D1A70 @ 0x1802D1A70 (sub_1802D1A70.c)
 *     sub_1804C0A20 @ 0x1804C0A20 (sub_1804C0A20.c)
 *     sub_1805A18B0 @ 0x1805A18B0 (sub_1805A18B0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1802D1BB0(__int64 a1)
{
  return CloseHandle(*(HANDLE *)(a1 + 8));
}

/*
 * XREFs of sub_1804992C0 @ 0x1804992C0
 * Callers:
 *     sub_180498428 @ 0x180498428 (sub_180498428.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1804992C0(const WCHAR *a1)
{
  return CompareStringOrdinal(a1, 7, L"Surface", 7, 1) == 2;
}

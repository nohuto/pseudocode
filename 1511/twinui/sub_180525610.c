/*
 * XREFs of sub_180525610 @ 0x180525610
 * Callers:
 *     <none>
 * Callees:
 *     sub_180126B64 @ 0x180126B64 (sub_180126B64.c)
 */

LSTATUS __fastcall sub_180525610(SIZE_T a1, const WCHAR *a2, _QWORD *a3, _QWORD *a4)
{
  return sub_180126B64(a1, *(HKEY *)(a1 + 16), a2, a3, a4);
}

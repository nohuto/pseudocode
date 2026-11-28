/*
 * XREFs of sub_1805BDB84 @ 0x1805BDB84
 * Callers:
 *     sub_1805BFE70 @ 0x1805BFE70 (sub_1805BFE70.c)
 * Callees:
 *     sub_1802F7CF8 @ 0x1802F7CF8 (sub_1802F7CF8.c)
 */

_BOOL8 __fastcall sub_1805BDB84(__int64 a1, int *a2, __int64 *a3)
{
  __int64 v4; // r9
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a3;
  v6 = *a2;
  **(_DWORD **)a1 = sub_1802F7CF8(**(_QWORD **)(a1 + 8), 1, &v6, v4);
  return **(_DWORD **)a1 >= 0;
}

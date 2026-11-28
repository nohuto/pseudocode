/*
 * XREFs of sub_1802F1414 @ 0x1802F1414
 * Callers:
 *     sub_1802F116C @ 0x1802F116C (sub_1802F116C.c)
 *     sub_1802F1230 @ 0x1802F1230 (sub_1802F1230.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1802F1414(__int64 a1, __int64 a2)
{
  int v2; // r8d

  v2 = *(_DWORD *)(a1 + 32);
  return v2 == -1 || *(_DWORD *)(a2 + 32) == v2;
}

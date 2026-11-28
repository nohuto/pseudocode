/*
 * XREFs of sub_180488CC6 @ 0x180488CC6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180488CC6(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a2 + 64);
  *(_DWORD *)(v3 + 36) = -1073741823;
  return sub_1800B27BC((volatile signed __int32 **)(v3 + 8));
}

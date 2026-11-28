/*
 * XREFs of sub_180451C4F @ 0x180451C4F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180451C4F(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a2 + 64);
  *(_DWORD *)(v2 + 28) = -1073741823;
  return sub_1800B27BC((volatile signed __int32 **)(v2 + 8));
}

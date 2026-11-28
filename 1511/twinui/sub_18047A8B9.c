/*
 * XREFs of sub_18047A8B9 @ 0x18047A8B9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18047A8B9(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a2 + 80);
  *(_DWORD *)(v3 + 1412) = -1073741823;
  return Concurrency::agent::agent((Concurrency::agent *)(v3 + 40));
}

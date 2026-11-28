/*
 * XREFs of sub_18047A3F9 @ 0x18047A3F9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18047A3F9(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a2 + 64);
  *(_DWORD *)(v2 + 1412) = -1073741823;
  return Concurrency::agent::agent((Concurrency::agent *)(v2 + 40));
}

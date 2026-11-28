/*
 * XREFs of HIDSM_Stopped @ 0x1C0014AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HIDSM_Stopped(__int64 a1)
{
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 960) + 1688LL), 0, 0);
  return 1000LL;
}

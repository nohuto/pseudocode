/*
 * XREFs of PciBus_Sx @ 0x1C000FDC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciBus_Sx(__int64 a1)
{
  _InterlockedOr((volatile signed __int32 *)(a1 + 608), 0x800u);
  *(_DWORD *)(*(_QWORD *)(a1 + 360) + 48LL) = 0;
  IofCompleteRequest(*(PIRP *)(a1 + 360), 0);
  *(_QWORD *)(a1 + 360) = 0LL;
  return 20LL;
}

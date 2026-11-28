/*
 * XREFs of ??_GStateAtom@@QEAAPEAXI@Z @ 0x180012294
 * Callers:
 *     CloseStateAtom @ 0x18000F300 (CloseStateAtom.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x1800155A0 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall StateAtom::`scalar deleting destructor'(PVOID *P)
{
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[2]);
  P[2] = 0LL;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}

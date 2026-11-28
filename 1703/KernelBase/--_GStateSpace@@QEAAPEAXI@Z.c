/*
 * XREFs of ??_GStateSpace@@QEAAPEAXI@Z @ 0x180015DFC
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180017574 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 * Callees:
 *     ??1StateSpace@@QEAA@XZ @ 0x1800158B8 (--1StateSpace@@QEAA@XZ.c)
 */

StateSpace *__fastcall StateSpace::`scalar deleting destructor'(StateSpace *P)
{
  StateSpace::~StateSpace(P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}

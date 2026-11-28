/*
 * XREFs of ??_GStateSpace@@QEAAPEAXI@Z @ 0x180010788
 * Callers:
 *     CloseState @ 0x18000F7F0 (CloseState.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18001123C (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 * Callees:
 *     ??1StateSpace@@QEAA@XZ @ 0x1800103B8 (--1StateSpace@@QEAA@XZ.c)
 */

StateSpace *__fastcall StateSpace::`scalar deleting destructor'(StateSpace *P)
{
  StateSpace::~StateSpace(P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}

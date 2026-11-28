/*
 * XREFs of ??_GStateSpace@@QEAAPEAXI@Z @ 0x18002DF7C
 * Callers:
 *     CloseState @ 0x18002D6A0 (CloseState.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18002F8DC (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 * Callees:
 *     ??1StateSpace@@QEAA@XZ @ 0x18002DB24 (--1StateSpace@@QEAA@XZ.c)
 */

StateSpace *__fastcall StateSpace::`scalar deleting destructor'(StateSpace *P)
{
  StateSpace::~StateSpace(P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}

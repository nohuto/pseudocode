/*
 * XREFs of CloseState @ 0x180015290
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ??1StateSpace@@QEAA@XZ @ 0x1800158B8 (--1StateSpace@@QEAA@XZ.c)
 */

__int64 __fastcall CloseState(StateSpace *P)
{
  ULONG v1; // ebx
  unsigned int v3; // esi

  v1 = 0;
  v3 = 1;
  if ( P )
  {
    StateSpace::~StateSpace(P);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  else
  {
    v1 = 6;
    v3 = 0;
    Logging::LogApiSetError(L"CloseState", 6);
  }
  RtlSetLastWin32Error(v1);
  return v3;
}

/*
 * XREFs of GetStateVersion @ 0x180005F70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180005FAC (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall GetStateVersion(StateSpace *a1, unsigned int *a2, int *a3)
{
  unsigned int v3; // edi
  ULONG StateVersion; // ebx

  v3 = 1;
  if ( !a1 )
  {
    StateVersion = 6;
    goto LABEL_5;
  }
  StateVersion = StateSpace::GetStateVersion(a1, a2, a3);
  if ( StateVersion )
  {
LABEL_5:
    v3 = 0;
    Logging::LogApiSetError(L"GetStateVersion", StateVersion);
  }
  RtlSetLastWin32Error(StateVersion);
  return v3;
}

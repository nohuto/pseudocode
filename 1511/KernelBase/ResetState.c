/*
 * XREFs of ResetState @ 0x1800B72B0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800B7750 (-ResetState@StateSpace@@QEAAJXZ.c)
 */

__int64 __fastcall ResetState(StateSpace *a1)
{
  unsigned int v1; // edi
  ULONG v2; // ebx

  v1 = 1;
  if ( !a1 )
  {
    v2 = 6;
LABEL_4:
    v1 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"ResetState", v2);
    goto LABEL_5;
  }
  v2 = StateSpace::ResetState(a1);
  if ( v2 )
    goto LABEL_4;
LABEL_5:
  RtlSetLastWin32Error(v2);
  return v1;
}

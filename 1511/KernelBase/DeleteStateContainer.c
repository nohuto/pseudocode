/*
 * XREFs of DeleteStateContainer @ 0x180007490
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x180007510 (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall DeleteStateContainer(StateContainer *a1, const unsigned __int16 *a2)
{
  unsigned int v2; // edi
  ULONG v3; // ebx

  v2 = 1;
  if ( !a1 )
  {
    v3 = 6;
    goto LABEL_6;
  }
  if ( !a2 )
  {
    v3 = 87;
    goto LABEL_6;
  }
  if ( !*a2 )
  {
    v3 = 161;
    goto LABEL_6;
  }
  v3 = StateContainer::DeleteContainerKey(a1, a2);
  if ( v3 )
  {
LABEL_6:
    v2 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"DeleteStateContainer", v3);
  }
  RtlSetLastWin32Error(v3);
  return v2;
}

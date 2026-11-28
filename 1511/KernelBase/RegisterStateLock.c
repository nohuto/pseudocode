/*
 * XREFs of RegisterStateLock @ 0x180006740
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x180006784 (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall RegisterStateLock(void *a1)
{
  unsigned int v1; // edi
  ULONG v2; // ebx

  v1 = 1;
  if ( !a1 )
  {
    v2 = 6;
    goto LABEL_5;
  }
  v2 = StateLock::Register(a1);
  if ( v2 )
  {
LABEL_5:
    v1 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"RegisterStateLock", v2);
  }
  RtlSetLastWin32Error(v2);
  return v1;
}

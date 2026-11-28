/*
 * XREFs of CloseStateLock @ 0x18003B160
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z @ 0x18003B224 (-Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall CloseStateLock(void *a1)
{
  unsigned int v1; // edi
  ULONG v2; // ebx

  v1 = 1;
  if ( !a1 )
  {
    v2 = 6;
    goto LABEL_5;
  }
  v2 = StateLock::Close(a1);
  if ( v2 )
  {
LABEL_5:
    v1 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"CloseStateLock", v2);
  }
  RtlSetLastWin32Error(v2);
  return v1;
}

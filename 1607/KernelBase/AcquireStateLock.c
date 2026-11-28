/*
 * XREFs of AcquireStateLock @ 0x180006560
 * Callers:
 *     <none>
 * Callees:
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x180006734 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall AcquireStateLock(StateLock *a1, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // edi
  ULONG v4; // eax
  ULONG v5; // ebx

  v3 = 1;
  if ( !a1 )
  {
    v5 = 6;
    v3 = 0;
LABEL_6:
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"AcquireStateLock", v5);
    goto LABEL_4;
  }
  v4 = StateLock::Acquire(a1, a2, a3);
  v5 = v4;
  if ( v4 )
  {
    v3 = 0;
    if ( v4 != 2 )
      goto LABEL_6;
  }
LABEL_4:
  RtlSetLastWin32Error(v5);
  return v3;
}

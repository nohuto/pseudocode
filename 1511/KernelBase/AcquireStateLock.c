/*
 * XREFs of AcquireStateLock @ 0x18003B4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x18003B2DC (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall AcquireStateLock(StateLock *a1, char a2, unsigned int a3)
{
  unsigned int v3; // edi
  DWORD v4; // eax
  ULONG v5; // ebx

  v3 = 1;
  if ( !a1 )
  {
    v5 = 6;
    v3 = 0;
LABEL_7:
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"AcquireStateLock", v5);
    goto LABEL_3;
  }
  v4 = StateLock::Acquire(a1, a2, a3);
  v5 = v4;
  if ( v4 )
  {
    v3 = 0;
    if ( v4 != 2 )
      goto LABEL_7;
  }
LABEL_3:
  RtlSetLastWin32Error(v5);
  return v3;
}

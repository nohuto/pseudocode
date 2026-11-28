/*
 * XREFs of ReleaseStateLock @ 0x180006510
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@StateLock@@QEAAJXZ @ 0x18000670C (-Release@StateLock@@QEAAJXZ.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall ReleaseStateLock(StateLock *a1)
{
  unsigned int v1; // edi
  ULONG v2; // ebx

  v1 = 1;
  if ( !a1 )
  {
    v2 = 6;
    goto LABEL_5;
  }
  v2 = StateLock::Release(a1);
  if ( v2 )
  {
LABEL_5:
    v1 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"ReleaseStateLock", v2);
  }
  RtlSetLastWin32Error(v2);
  return v1;
}

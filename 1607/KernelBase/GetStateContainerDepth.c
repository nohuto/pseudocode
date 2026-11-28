/*
 * XREFs of GetStateContainerDepth @ 0x1800B5D10
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall GetStateContainerDepth(__int64 a1, _DWORD *a2)
{
  ULONG v2; // ebx
  unsigned int v3; // edi

  v2 = 0;
  v3 = 1;
  if ( a1 )
  {
    if ( a2 )
    {
      *a2 = *(_DWORD *)(a1 + 8);
      goto LABEL_7;
    }
    v2 = 87;
  }
  else
  {
    v2 = 6;
  }
  v3 = 0;
  Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"GetStateContainerDepth", v2);
LABEL_7:
  RtlSetLastWin32Error(v2);
  return v3;
}

/*
 * XREFs of QueryStateContainerCreatedNew @ 0x180065BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall QueryStateContainerCreatedNew(__int64 a1, _DWORD *a2)
{
  ULONG v2; // ebx
  unsigned int v3; // edi

  v2 = 0;
  v3 = 1;
  if ( !a1 )
  {
    v2 = 6;
LABEL_7:
    v3 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"QueryStateContainerCreatedNew", v2);
    goto LABEL_4;
  }
  if ( !a2 )
  {
    v2 = 87;
    goto LABEL_7;
  }
  *a2 = *(unsigned __int8 *)(a1 + 12);
LABEL_4:
  RtlSetLastWin32Error(v2);
  return v3;
}

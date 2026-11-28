/*
 * XREFs of GetSystemAppDataFolder @ 0x180007F70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x18001028C (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall GetSystemAppDataFolder(StateSpace *a1, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned int v4; // edi
  int StateRootSubfolderPath; // eax
  ULONG v6; // ebx

  v4 = 1;
  if ( !a1 )
  {
    v6 = 6;
    goto LABEL_12;
  }
  if ( !a3 )
    goto LABEL_11;
  if ( *a3 )
  {
    if ( a2 )
    {
LABEL_10:
      if ( *a3 )
        goto LABEL_5;
    }
LABEL_11:
    v6 = 87;
LABEL_12:
    v4 = 0;
LABEL_14:
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"GetSystemAppDataFolder", v6);
    goto LABEL_8;
  }
  if ( a2 )
    goto LABEL_10;
LABEL_5:
  StateRootSubfolderPath = StateSpace::GetStateRootSubfolderPath(a1, L"\\SystemAppData", 0xEu, a2, a3);
  v6 = StateRootSubfolderPath;
  if ( StateRootSubfolderPath )
  {
    v4 = 0;
    if ( StateRootSubfolderPath != 122 || a2 )
      goto LABEL_14;
  }
LABEL_8:
  RtlSetLastWin32Error(v6);
  return v4;
}

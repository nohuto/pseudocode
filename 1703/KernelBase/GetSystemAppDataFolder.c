/*
 * XREFs of GetSystemAppDataFolder @ 0x1800766E0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x1800165B8 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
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
    Logging::LogApiSetError(L"GetSystemAppDataFolder", v6);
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

/*
 * XREFs of GetStateSettingsFolder @ 0x1800C7B40
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x1800165B8 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 */

__int64 __fastcall GetStateSettingsFolder(StateSpace *a1, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned int v4; // edi
  ULONG v5; // ebx
  int StateRootSubfolderPath; // eax

  v4 = 1;
  if ( !a1 )
  {
    v5 = 6;
LABEL_3:
    v4 = 0;
LABEL_14:
    Logging::LogApiSetError(L"GetStateSettingsFolder", v5);
    goto LABEL_15;
  }
  if ( !a3 )
  {
LABEL_5:
    v5 = 87;
    goto LABEL_3;
  }
  if ( *a3 )
  {
    if ( !a2 )
      goto LABEL_5;
  }
  else if ( !a2 )
  {
    goto LABEL_11;
  }
  if ( !*a3 )
    goto LABEL_5;
LABEL_11:
  StateRootSubfolderPath = StateSpace::GetStateRootSubfolderPath(a1, L"\\Settings", 9u, a2, a3);
  v5 = StateRootSubfolderPath;
  if ( StateRootSubfolderPath )
  {
    v4 = 0;
    if ( StateRootSubfolderPath != 122 || a2 )
      goto LABEL_14;
  }
LABEL_15:
  RtlSetLastWin32Error(v5);
  return v4;
}

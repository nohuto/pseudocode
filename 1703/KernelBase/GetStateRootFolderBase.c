/*
 * XREFs of GetStateRootFolderBase @ 0x180075EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180015C60 (-GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z.c)
 */

__int64 __fastcall GetStateRootFolderBase(StateSpace *a1, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned int v3; // edi
  ULONG StateRootFolderBase; // eax
  ULONG v5; // ebx

  v3 = 1;
  if ( !a1 )
  {
    v5 = 6;
    goto LABEL_13;
  }
  if ( !a3 )
    goto LABEL_12;
  if ( *a3 )
  {
    if ( a2 )
      goto LABEL_5;
LABEL_12:
    v5 = 87;
LABEL_13:
    v3 = 0;
LABEL_15:
    Logging::LogApiSetError(L"GetStateRootFolderBase", v5);
    goto LABEL_7;
  }
  if ( !a2 )
    goto LABEL_6;
LABEL_5:
  if ( !*a3 )
    goto LABEL_12;
LABEL_6:
  StateRootFolderBase = StateSpace::GetStateRootFolderBase(a1, a2, a3);
  v5 = StateRootFolderBase;
  if ( StateRootFolderBase )
  {
    v3 = 0;
    if ( StateRootFolderBase != 122 )
      goto LABEL_15;
  }
LABEL_7:
  RtlSetLastWin32Error(v5);
  return v3;
}

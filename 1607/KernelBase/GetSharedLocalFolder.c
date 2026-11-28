/*
 * XREFs of GetSharedLocalFolder @ 0x18006FCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180010530 (-GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall GetSharedLocalFolder(StateSpace *a1, unsigned __int16 *a2, unsigned int *a3, unsigned __int16 *a4)
{
  unsigned int v5; // edi
  int SharedLocalFolder; // eax
  ULONG v7; // ebx

  v5 = 1;
  if ( !a1 )
  {
    v7 = 6;
    goto LABEL_14;
  }
  if ( !a3 )
    goto LABEL_13;
  if ( *a3 )
  {
    if ( a2 )
      goto LABEL_5;
LABEL_13:
    v7 = 87;
LABEL_14:
    v5 = 0;
LABEL_16:
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"GetSharedLocalFolder", v7);
    goto LABEL_7;
  }
  if ( !a2 )
    goto LABEL_6;
LABEL_5:
  if ( !*a3 )
    goto LABEL_13;
LABEL_6:
  SharedLocalFolder = StateSpace::GetSharedLocalFolder(a1, a2, a3, a4);
  v7 = SharedLocalFolder;
  if ( SharedLocalFolder )
  {
    v5 = 0;
    if ( SharedLocalFolder != 122 || a2 )
      goto LABEL_16;
  }
LABEL_7:
  RtlSetLastWin32Error(v7);
  return v5;
}

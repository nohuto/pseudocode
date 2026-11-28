/*
 * XREFs of GetSharedLocalFolder @ 0x18006DB20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18002DD3C (-GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall GetSharedLocalFolder(StateSpace *a1, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned int v4; // edi
  ULONG SharedLocalFolder; // eax
  ULONG v6; // ebx

  v4 = 1;
  if ( !a1 )
  {
    v6 = 6;
    goto LABEL_14;
  }
  if ( !a3 )
    goto LABEL_13;
  if ( *a3 )
  {
    if ( a2 )
      goto LABEL_5;
LABEL_13:
    v6 = 87;
LABEL_14:
    v4 = 0;
LABEL_16:
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"GetSharedLocalFolder", v6);
    goto LABEL_7;
  }
  if ( !a2 )
    goto LABEL_6;
LABEL_5:
  if ( !*a3 )
    goto LABEL_13;
LABEL_6:
  SharedLocalFolder = StateSpace::GetSharedLocalFolder(a1, a2, a3);
  v6 = SharedLocalFolder;
  if ( SharedLocalFolder )
  {
    v4 = 0;
    if ( SharedLocalFolder != 122 || a2 )
      goto LABEL_16;
  }
LABEL_7:
  RtlSetLastWin32Error(v6);
  return v4;
}

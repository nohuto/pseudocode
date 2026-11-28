/*
 * XREFs of GetPublisherRootFolder @ 0x180004800
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180004FF8 (-GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall GetPublisherRootFolder(StateSpace *a1, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned int v3; // edi
  int PublisherRootFolder; // eax
  ULONG v5; // ebx

  v3 = 1;
  if ( !a1 )
  {
    v5 = 6;
    goto LABEL_11;
  }
  if ( !a3 )
    goto LABEL_10;
  if ( *a3 )
  {
    if ( a2 )
    {
LABEL_9:
      if ( *a3 )
        goto LABEL_5;
    }
LABEL_10:
    v5 = 87;
LABEL_11:
    v3 = 0;
LABEL_13:
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"GetPublisherRootFolder", v5);
    goto LABEL_7;
  }
  if ( a2 )
    goto LABEL_9;
LABEL_5:
  PublisherRootFolder = StateSpace::GetPublisherRootFolder(a1, a2, a3);
  v5 = PublisherRootFolder;
  if ( PublisherRootFolder )
  {
    v3 = 0;
    if ( PublisherRootFolder != 122 )
      goto LABEL_13;
  }
LABEL_7:
  RtlSetLastWin32Error(v5);
  return v3;
}

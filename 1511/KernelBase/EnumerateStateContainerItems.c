/*
 * XREFs of EnumerateStateContainerItems @ 0x18006B3B0
 * Callers:
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800B79A4 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 *     ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B8210 (-WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x18002F3E4 (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall EnumerateStateContainerItems(__int64 *a1, unsigned int a2, __int64 a3, int *a4)
{
  unsigned int v5; // edi
  ULONG v6; // ebx

  v5 = 1;
  if ( !a1 )
  {
    v6 = 6;
    goto LABEL_18;
  }
  if ( a2 <= 3 )
  {
    if ( a4 )
    {
      if ( !*a4 )
      {
        if ( !a3 )
          goto LABEL_7;
LABEL_6:
        if ( *a4 )
        {
LABEL_7:
          v6 = StateContainer::EnumerateContainerItems(a1, a2, a3, a4);
          goto LABEL_8;
        }
        goto LABEL_17;
      }
      if ( a3 )
        goto LABEL_6;
    }
LABEL_17:
    v6 = 87;
LABEL_18:
    v5 = 0;
LABEL_21:
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"EnumerateStateContainerItems", v6);
    goto LABEL_9;
  }
  v6 = 87;
LABEL_8:
  if ( v6 )
  {
    v5 = 0;
    if ( (v6 != 122 || a3) && v6 != 259 )
      goto LABEL_21;
  }
LABEL_9:
  RtlSetLastWin32Error(v6);
  return v5;
}

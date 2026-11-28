/*
 * XREFs of EnumerateStateContainerItems @ 0x180012490
 * Callers:
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800C87E0 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 *     ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800C8FE8 (-WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x1800187A4 (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 */

__int64 __fastcall EnumerateStateContainerItems(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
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
          v6 = StateContainer::EnumerateContainerItems();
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
LABEL_12:
    Logging::LogApiSetError(L"EnumerateStateContainerItems", v6);
    goto LABEL_9;
  }
  v6 = 87;
LABEL_8:
  if ( v6 )
  {
    v5 = 0;
    if ( (v6 != 122 || a3) && v6 != 259 )
      goto LABEL_12;
  }
LABEL_9:
  RtlSetLastWin32Error(v6);
  return v5;
}

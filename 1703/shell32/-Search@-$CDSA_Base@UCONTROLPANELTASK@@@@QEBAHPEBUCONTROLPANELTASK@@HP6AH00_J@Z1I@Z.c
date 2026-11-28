/*
 * XREFs of ?Search@?$CDSA_Base@UCONTROLPANELTASK@@@@QEBAHPEBUCONTROLPANELTASK@@HP6AH00_J@Z1I@Z @ 0x1800E731C
 * Callers:
 *     ?GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z @ 0x1800DC65C (-GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CDSA_Base<CONTROLPANELTASK>::Search(HDSA *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v6; // edi
  unsigned int v7; // ebx
  _QWORD *ItemPtr; // rcx
  __int64 v9; // rax

  if ( *a1 )
    v6 = *(_DWORD *)*a1;
  else
    v6 = 0;
  v7 = 0;
  if ( v6 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*a1, v7);
    v9 = *ItemPtr - *a5;
    if ( !v9 )
      v9 = ItemPtr[1] - a5[1];
    if ( !v9 )
      break;
    if ( (int)++v7 >= v6 )
      return 0xFFFFFFFFLL;
  }
  return v7;
}

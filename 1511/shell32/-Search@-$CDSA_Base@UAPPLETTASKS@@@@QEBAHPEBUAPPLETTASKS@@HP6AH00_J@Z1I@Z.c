/*
 * XREFs of ?Search@?$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z @ 0x180144F1C
 * Callers:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x180142C20 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1804324A8 (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CDSA_Base<APPLETTASKS>::Search(HDSA *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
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

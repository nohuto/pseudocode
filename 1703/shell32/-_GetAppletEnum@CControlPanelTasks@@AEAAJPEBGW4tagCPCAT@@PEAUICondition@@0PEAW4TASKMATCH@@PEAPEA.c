/*
 * XREFs of ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1803BE6E0
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800E5E64 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x1800E62E0 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x1803159D0 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1800DA5BC (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 *     ?Search@?$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z @ 0x1800F52F8 (-Search@-$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelTasks::_GetAppletEnum(
        HDSA *a1,
        _WORD *a2,
        int a3,
        struct ICondition *a4,
        __int64 a5,
        _DWORD *a6,
        HDSA **a7)
{
  _WORD *v8; // rax
  __int64 v9; // rbp
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  HDSA *ItemPtr; // rax
  __int64 v19[2]; // [rsp+30h] [rbp-58h] BYREF

  v8 = a2;
  v9 = a3;
  v11 = 1;
  *a7 = 0LL;
  if ( a2 && *a2 == 58 && a2[1] == 58 )
    v8 = a2 + 2;
  if ( (unsigned int)GUIDFromStringW(v8, v19) )
  {
    v15 = CDSA_Base<APPLETTASKS>::Search(a1 + 13, v12, v13, v14, v19);
    if ( v15 != -1 )
    {
      ItemPtr = (HDSA *)g_pfn_DSA_GetItemPtr(a1[13], v15);
      if ( ItemPtr )
      {
        if ( (_DWORD)v9 == -1 )
          return (unsigned int)CControlPanelTasks::_CreateEnum((CControlPanelTasks *)a1, ItemPtr + 2, a4, a5, a6, a7);
        else
          return (unsigned int)CControlPanelTasks::_CreateEnum(
                                 (CControlPanelTasks *)a1,
                                 &ItemPtr[v9 + 3],
                                 0LL,
                                 0LL,
                                 0LL,
                                 a7);
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return v11;
}

/*
 * XREFs of ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x1800E9448
 * Callers:
 *     ?_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z @ 0x1800E2F88 (-_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z.c)
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z @ 0x1800E76CC (-_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z.c)
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x1800E7AC0 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 *     ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z @ 0x1800E7D8C (-_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z.c)
 *     ?_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellItemArray@@PEAI3@Z @ 0x180351CEC (-_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellIte.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x180351EB8 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsRightSideCommand(const struct _GUID *a1)
{
  __int64 result; // rax
  __int64 **v2; // r9
  int v3; // r8d
  __int64 v4; // rdx

  result = 0LL;
  v2 = &off_180504580;
  v3 = 0;
  while ( 1 )
  {
    v4 = **v2 - *(_QWORD *)&a1->Data1;
    if ( !v4 )
      v4 = (*v2)[1] - *(_QWORD *)a1->Data4;
    if ( !v4 )
      break;
    ++v3;
    ++v2;
    if ( v3 )
      return result;
  }
  return 1LL;
}

/*
 * XREFs of ?Release@?$CTSmartObj@PEAUHMENU__@@V?$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ @ 0x180309DC0
 * Callers:
 *     ??_ECEnumExplorerCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x180308FD0 (--_ECEnumExplorerCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 *     ?_CreateSubCommands@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@@Z @ 0x180309FF8 (-_CreateSubCommands@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     GetCommandsForItem @ 0x1804960A4 (GetCommandsForItem.c)
 *     ?_CreateSubCommands@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804B2B18 (-_CreateSubCommands@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CTSmartObj<HMENU__ *,CAutoHandle_Policy<HMENU__ *>>::Release(HMENU *a1)
{
  HMENU v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DestroyMenu(v1);
  return (int)v1;
}

/*
 * XREFs of ?_DismissPlaceModeButtons@CDragVisualAcc@@AEAAXXZ @ 0x1805654A0
 * Callers:
 *     ?Disconnect@CDragVisualAcc@@UEAAXXZ @ 0x180563E90 (-Disconnect@CDragVisualAcc@@UEAAXXZ.c)
 *     ?DismissPlaceMode@CDragVisualAcc@@UEAAXXZ @ 0x180563EE0 (-DismissPlaceMode@CDragVisualAcc@@UEAAXXZ.c)
 *     ?StartDrag@CDragVisualAcc@@UEAAXXZ @ 0x180565310 (-StartDrag@CDragVisualAcc@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180401948 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@V-$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipCo.c)
 */

void __fastcall CDragVisualAcc::_DismissPlaceModeButtons(IRawElementProviderSimple *pProvider)
{
  struct IRawElementProviderSimpleVtbl *lpVtbl; // rsi
  unsigned __int64 v3; // rdi
  __int64 v4; // rcx

  if ( LODWORD(pProvider[6].lpVtbl) == 2 )
  {
    lpVtbl = pProvider[27].lpVtbl;
    v3 = 0LL;
    if ( lpVtbl )
    {
      do
      {
        v4 = *((_QWORD *)&pProvider[26].lpVtbl->QueryInterface + v3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
        ++v3;
      }
      while ( v3 < (unsigned __int64)lpVtbl );
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>>::RemoveAll((__int64)&pProvider[26]);
    LODWORD(pProvider[6].lpVtbl) = 1;
    UiaRaiseStructureChangedEvent(pProvider, StructureChangeType_ChildrenBulkRemoved, 0LL, 0);
    UiaRaiseAutomationEvent(pProvider, 20002);
  }
}

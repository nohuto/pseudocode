/*
 * XREFs of ?_DismissPlaceModeButtons@CDragVisualAcc@@AEAAXXZ @ 0x180499638
 * Callers:
 *     ?Disconnect@CDragVisualAcc@@UEAAXXZ @ 0x180498070 (-Disconnect@CDragVisualAcc@@UEAAXXZ.c)
 *     ?DismissPlaceMode@CDragVisualAcc@@UEAAXXZ @ 0x1804980B0 (-DismissPlaceMode@CDragVisualAcc@@UEAAXXZ.c)
 *     ?StartDrag@CDragVisualAcc@@UEAAXXZ @ 0x1804994B0 (-StartDrag@CDragVisualAcc@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1804993A4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@V-$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipCo.c)
 */

void __fastcall CDragVisualAcc::_DismissPlaceModeButtons(CDragVisualAcc *this)
{
  unsigned __int64 celem; // rsi
  unsigned __int64 i; // rdi
  IPlaceModeButtonAcc *ptr; // rcx

  if ( this->_accMode == SuppressImplicit )
  {
    celem = this->_rgButtons._celem;
    for ( i = 0LL; i < celem; ++i )
    {
      ptr = this->_rgButtons._parray[i].ptr_;
      ptr->Disconnect(ptr);
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>>::RemoveAll(&this->_rgButtons);
    this->_accMode = SuppressPotential;
    UiaRaiseStructureChangedEvent(this, StructureChangeType_ChildrenBulkRemoved, 0LL, 0);
    UiaRaiseAutomationEvent(this, 20002);
  }
}

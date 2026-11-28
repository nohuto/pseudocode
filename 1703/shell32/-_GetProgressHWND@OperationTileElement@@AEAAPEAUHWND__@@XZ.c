/*
 * XREFs of ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ @ 0x1802ADFAC
 * Callers:
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ @ 0x1802A6350 (-OnDiscovering@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnError@COperationStatusTile@@UEAAXXZ @ 0x1802A6580 (-OnError@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x1802A6DB0 (-OnExecuting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnHosted@OperationTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1802A7060 (-OnHosted@OperationTileElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x1802A70A0 (-OnIndeterminate@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x1802A7930 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802A7CD0 (-OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?SetMarqueeMode@OperationTileElement@@QEAAX_N@Z @ 0x1802A9A08 (-SetMarqueeMode@OperationTileElement@@QEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OperationTileElement::_GetProgressHWND(OperationTileElement *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax

  v2 = StrToID(L"eltProgressBar");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  return (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 360LL))(Descendent);
}

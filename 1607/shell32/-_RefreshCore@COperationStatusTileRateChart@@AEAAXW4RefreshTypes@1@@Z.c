/*
 * XREFs of ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x180169128
 * Callers:
 *     ?_SetProgressToNormal@COperationStatusTile@@AEAAXXZ @ 0x180164EDC (-_SetProgressToNormal@COperationStatusTile@@AEAAXXZ.c)
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x180165330 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ @ 0x180165660 (-_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180167930 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x180168CE4 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_03262fe02013deb0564f9b3aac4cdff5_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x180345320 (-DoInvoke@-$InvokeHelper@V_lambda_03262fe02013deb0564f9b3aac4cdff5_@@@SimpleTimer@DirectUI@@UEAA.c)
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1803453E4 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x180345568 (-ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ @ 0x180346544 (-OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ.c)
 *     ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ @ 0x180347748 (-ThemeChange@COperationStatusTileRateChart@@QEAAXXZ.c)
 *     ?_SetProgressToError@COperationStatusTile@@AEAAXXZ @ 0x18034C968 (-_SetProgressToError@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetProgressToPause@COperationStatusTile@@AEAAXXZ @ 0x18034C9F4 (-_SetProgressToPause@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 */

signed int __fastcall COperationStatusTileRateChart::_RefreshCore(__int64 a1, int a2)
{
  signed int result; // eax
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v5; // rax
  DirectUI::Element *v6; // rax
  DirectUI::Element *v7; // rax

  if ( !a2 )
    SendMessageW(*(HWND *)(a1 + 24), 0x410u, 0LL, 0LL);
  result = RedrawWindow(*(HWND *)(a1 + 1456), 0LL, 0LL, 0x405u);
  if ( !*(_BYTE *)(a1 + 65) )
  {
    result = IsWindowVisible(*(HWND *)(a1 + 24));
    if ( result )
    {
      Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 8));
      v5 = DirectUI::Element::GetParent(Parent);
      v6 = DirectUI::Element::GetParent(v5);
      v7 = DirectUI::Element::GetParent(v6);
      result = DirectUI::Element::GetLayoutPos(v7);
      if ( result != -3 )
      {
        result = SetLayeredWindowAttributes(*(HWND *)(a1 + 24), 0, 0, 1u);
        if ( result )
          *(_BYTE *)(a1 + 65) = 1;
        else
          return ResultFromKnownLastError();
      }
    }
  }
  return result;
}

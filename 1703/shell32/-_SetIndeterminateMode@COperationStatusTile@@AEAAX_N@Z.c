/*
 * XREFs of ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x1802B37BC
 * Callers:
 *     ?OnCancelled@COperationStatusTile@@UEAAXXZ @ 0x1802A5D80 (-OnCancelled@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCancelling@COperationStatusTile@@UEAAXXZ @ 0x1802A5E30 (-OnCancelling@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCompleted@COperationStatusTile@@UEAAXXZ @ 0x1802A61D0 (-OnCompleted@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ @ 0x1802A6350 (-OnDiscovering@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x1802A6DB0 (-OnExecuting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x1802A70A0 (-OnIndeterminate@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x1802A7930 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPausing@COperationStatusTile@@UEAAXXZ @ 0x1802A7AE0 (-OnPausing@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResuming@COperationStatusTile@@UEAAXXZ @ 0x1802A7E40 (-OnResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResumingComplete@COperationStatusTile@@UEAAXXZ @ 0x1802A7EE0 (-OnResumingComplete@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1802A4720 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1802A4894 (-ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?SetMarqueeMode@OperationTileElement@@QEAAX_N@Z @ 0x1802A9A08 (-SetMarqueeMode@OperationTileElement@@QEAAX_N@Z.c)
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z @ 0x1802B2988 (-_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z.c)
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z @ 0x1802B47C0 (-_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z.c)
 */

void __fastcall COperationStatusTile::_SetIndeterminateMode(COperationStatusTile *this, unsigned __int8 a2)
{
  __int64 v4; // rcx
  COperationStatusTileRateChart *v5; // rcx

  if ( a2 != *((_BYTE *)this + 504) )
  {
    *((_BYTE *)this + 504) = a2;
    v4 = *((_QWORD *)this + 22);
    if ( a2 )
      COperationStatusTileProgressTimer::_SuspendCore(v4, 6LL);
    else
      COperationStatusTileProgressTimer::_ResumeCore(v4, 0);
    OperationTileElement::SetMarqueeMode(*((OperationTileElement **)this + 19), a2);
    v5 = (COperationStatusTileRateChart *)*((_QWORD *)this + 21);
    if ( a2 )
      COperationStatusTileRateChart::EnterIndeterminateMode(v5);
    else
      COperationStatusTileRateChart::ExitIndeterminateMode(v5);
  }
}

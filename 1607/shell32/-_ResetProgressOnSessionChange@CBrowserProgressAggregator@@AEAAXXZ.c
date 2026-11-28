/*
 * XREFs of ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ @ 0x18009CADC
 * Callers:
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x18009C6F0 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x18009C9C0 (-BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z.c)
 * Callees:
 *     ?CancelProgressUI@CBrowserProgressAggregator@@QEAAJXZ @ 0x18009BE24 (-CancelProgressUI@CBrowserProgressAggregator@@QEAAJXZ.c)
 *     ?_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ @ 0x18013EF24 (-_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ.c)
 */

void __fastcall CBrowserProgressAggregator::_ResetProgressOnSessionChange(CBrowserProgressAggregator *this)
{
  _DWORD *v1; // rax

  v1 = (_DWORD *)*((_QWORD *)this + 15);
  if ( v1 )
    LODWORD(v1) = *v1;
  if ( (int)v1 > 0 )
  {
    if ( !*((_DWORD *)this + 22) )
      CBrowserProgressAggregator::CancelProgressUI(this);
    CBrowserProgressAggregator::_ClearProgressData(this);
    CBrowserProgressAggregator::_ResetProgress(this);
  }
}

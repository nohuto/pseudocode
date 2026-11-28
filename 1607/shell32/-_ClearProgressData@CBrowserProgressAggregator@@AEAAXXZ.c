/*
 * XREFs of ?_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ @ 0x18013EF24
 * Callers:
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ @ 0x18009CADC (-_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180072D90 (DSA_DeleteItem.c)
 *     ?_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ @ 0x18009C608 (-_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ.c)
 */

void __fastcall CBrowserProgressAggregator::_ClearProgressData(CBrowserProgressAggregator *this)
{
  _DWORD *v1; // rax
  int *v3; // rax
  int v4; // edi

  v1 = (_DWORD *)*((_QWORD *)this + 15);
  if ( v1 )
    LODWORD(v1) = *v1;
  if ( (int)v1 > 0 )
  {
    v3 = (int *)*((_QWORD *)this + 15);
    if ( v3 )
      v4 = *v3;
    else
      v4 = 0;
    while ( --v4 >= 0 )
    {
      if ( *((_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), v4) + 7) == 1 )
        --*((_DWORD *)this + 21);
      g_pfn_DSA_DeleteItem(*((HDSA *)this + 15), v4);
    }
    CBrowserProgressAggregator::_StartOrStopTimer((HWND *)this);
  }
}

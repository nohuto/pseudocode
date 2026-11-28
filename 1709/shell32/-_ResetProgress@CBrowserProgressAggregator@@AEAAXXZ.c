/*
 * XREFs of ?_ResetProgress@CBrowserProgressAggregator@@AEAAXXZ @ 0x180066E08
 * Callers:
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x180066BC0 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ @ 0x180066C00 (-_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 */

void __fastcall CBrowserProgressAggregator::_ResetProgress(CBrowserProgressAggregator *this)
{
  int i; // edi
  _DWORD *v3; // rax
  _DWORD *ItemPtr; // rax

  for ( i = 0; ; ++i )
  {
    v3 = (_DWORD *)*((_QWORD *)this + 15);
    if ( v3 )
      LODWORD(v3) = *v3;
    if ( i >= (int)v3 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), i);
    ItemPtr[5] = ItemPtr[6];
  }
  KillTimer(*((HWND *)this + 9), 2uLL);
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
}

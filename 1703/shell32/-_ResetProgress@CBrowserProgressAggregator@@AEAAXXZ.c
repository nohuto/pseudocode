/*
 * XREFs of ?_ResetProgress@CBrowserProgressAggregator@@AEAAXXZ @ 0x1800873BC
 * Callers:
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ @ 0x180087100 (-_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x180087140 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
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

/*
 * XREFs of ?_GetMaximumVisibleRows@GridLayoutFactory@@AEAA_KXZ @ 0x1800B0B8C
 * Callers:
 *     ?_GetMaximumRowHeight@GridLayoutFactory@@AEAAH_K@Z @ 0x1800B0A4C (-_GetMaximumRowHeight@GridLayoutFactory@@AEAAH_K@Z.c)
 * Callees:
 *     ?_GetMinimumRowHeight@GridLayoutFactory@@AEAAHXZ @ 0x1800B0794 (-_GetMinimumRowHeight@GridLayoutFactory@@AEAAHXZ.c)
 */

__int64 __fastcall GridLayoutFactory::_GetMaximumVisibleRows(GridLayoutFactory *this)
{
  int MinimumRowHeight; // eax
  GridLayoutFactory *v2; // r9
  int v3; // r10d
  unsigned int v4; // r8d
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // r9
  int v10; // r10d

  MinimumRowHeight = GridLayoutFactory::_GetMinimumRowHeight(this);
  v4 = v3 + MinimumRowHeight;
  v6 = *(_DWORD *)(v5 + 532) - *(_DWORD *)(v5 + 524);
  v7 = 1LL;
  if ( (v3 + v6) / v4 )
  {
    v8 = GridLayoutFactory::_GetMinimumRowHeight(v2);
    return (v10 + *(_DWORD *)(v9 + 532) - *(_DWORD *)(v9 + 524)) / (unsigned int)(v10 + v8);
  }
  return v7;
}

/*
 * XREFs of sub_18058EEDC @ 0x18058EEDC
 * Callers:
 *     ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x180221420 (-SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@P.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEBAXXZ @ 0x1800E0FEC (-InternalAddRef@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall sub_18058EEDC(__int64 a1, _DWORD *a2, _QWORD *a3, _QWORD *a4, _QWORD *a5, _QWORD *a6, _QWORD *a7)
{
  _QWORD *v9; // rcx
  __int64 result; // rax

  *(_DWORD *)a1 = *a2;
  v9 = (_QWORD *)(a1 + 8);
  *v9 = *a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v9);
  *(_QWORD *)(a1 + 16) = *a4;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalAddRef((_QWORD *)(a1 + 16));
  *(_QWORD *)(a1 + 24) = *a5;
  *(_QWORD *)(a1 + 32) = *a6;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)(a1 + 32));
  result = a1;
  *(_QWORD *)(a1 + 40) = *a7;
  return result;
}

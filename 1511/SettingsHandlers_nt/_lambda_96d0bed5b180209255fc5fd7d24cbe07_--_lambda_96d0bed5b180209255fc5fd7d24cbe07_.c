/*
 * XREFs of _lambda_96d0bed5b180209255fc5fd7d24cbe07_::_lambda_96d0bed5b180209255fc5fd7d24cbe07_ @ 0x18026E4C8
 * Callers:
 *     ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x1802712D4 (-SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@P.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_96d0bed5b180209255fc5fd7d24cbe07_::_lambda_96d0bed5b180209255fc5fd7d24cbe07_(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  _QWORD *v9; // rcx
  __int64 result; // rax

  *(_DWORD *)a1 = *a2;
  v9 = (_QWORD *)(a1 + 8);
  *v9 = *a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v9);
  *(_QWORD *)(a1 + 16) = *a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)(a1 + 16));
  *(_QWORD *)(a1 + 24) = *a5;
  *(_QWORD *)(a1 + 32) = *a6;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)(a1 + 32));
  result = a1;
  *(_QWORD *)(a1 + 40) = *a7;
  return result;
}

/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_119b7ac07a3a2ff7e5e3464a43ca6952_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1805428B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_119b7ac07a3a2ff7e5e3464a43ca6952_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)(a1 + 24));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}

/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_5fd62be028abcf13c161f9a9791ba3a0_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18012C110
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5fd62be028abcf13c161f9a9791ba3a0_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}

/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_8c428902a73ddbf49012a7dc887e50f5_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180036E00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCFrameApplicationPresentation@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BFC88 (-InternalRelease@-$ComPtr@VCFrameApplicationPresentation@@@WRL@Microsoft@@IEAAKXZ.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8c428902a73ddbf49012a7dc887e50f5_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::InternalRelease(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

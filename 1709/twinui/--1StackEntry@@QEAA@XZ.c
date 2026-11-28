/*
 * XREFs of ??1StackEntry@@QEAA@XZ @ 0x1803E5ED0
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_6f8535b6d15ac6960438a3e0de0e527b___::Invoke @ 0x180055EB0 (CAsyncCallbackWithLambda__lambda_6f8535b6d15ac6960438a3e0de0e527b___--Invoke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall StackEntry::~StackEntry(StackEntry *this)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->viewTarget);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)this);
}

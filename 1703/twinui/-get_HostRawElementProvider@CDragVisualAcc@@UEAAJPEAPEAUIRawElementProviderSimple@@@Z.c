/*
 * XREFs of ?get_HostRawElementProvider@CDragVisualAcc@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x180499900
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CDragVisualAcc::get_HostRawElementProvider(
        CDragVisualAcc *this,
        IRawElementProviderSimple **ppRetVal)
{
  IDragVisual *pDragVisual; // rcx
  HRESULT result; // eax
  HWND v5; // rax

  *ppRetVal = 0LL;
  pDragVisual = this->_pDragVisual;
  result = -2147220991;
  if ( pDragVisual )
  {
    v5 = pDragVisual->GetWindow(pDragVisual);
    return UiaHostProviderFromHwnd(v5, ppRetVal);
  }
  return result;
}

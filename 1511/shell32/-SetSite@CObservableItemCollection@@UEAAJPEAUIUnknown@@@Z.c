/*
 * XREFs of ?SetSite@CObservableItemCollection@@UEAAJPEAUIUnknown@@@Z @ 0x1803D2D20
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800B65C8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 */

HRESULT __fastcall CObservableItemCollection::SetSite(CObservableItemCollection *this, struct IUnknown *a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::operator=((CSafeServiceSite **)this + 1, (CSafeServiceSite *)a2);
  return IUnknown_SetSite(*((IUnknown **)this + 5), a2);
}

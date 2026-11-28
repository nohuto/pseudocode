/*
 * XREFs of ?AddListener@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1800735F0
 * Callers:
 *     ?RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x180074B40 (-RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandWorkArea::AddListener(
        CBandWorkArea *this,
        IImmersiveLayoutChanges *pListener,
        unsigned int *pdwCookie)
{
  return CGITRegistrationList::Register(
           (CGITRegistrationList *)&this->_grlClients._rgspCallbacks._celem,
           pListener,
           pdwCookie);
}

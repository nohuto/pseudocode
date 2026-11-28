/*
 * XREFs of ?AddSyncListener@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1802F8220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandWorkArea::AddSyncListener(
        CBandWorkArea *this,
        IImmersiveLayoutChanges *pListener,
        unsigned int *pdwCookie)
{
  return CGITRegistrationList::Register(
           (CGITRegistrationList *)&this->_grlListeners._rgspCallbacks._celem,
           pListener,
           pdwCookie);
}

/*
 * XREFs of ?AddClient@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x1802CC310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandWorkArea::AddClient(
        CBandWorkArea *this,
        IImmersiveLayoutClient *pClient,
        unsigned int *pdwCookie)
{
  return CGITRegistrationList::Register((CGITRegistrationList *)&this->_rcOuterWorkArea.right, pClient, pdwCookie);
}

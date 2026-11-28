/*
 * XREFs of ?AddRef@CIconAndThumbnailOplockWrapper@@W7EAAKXZ @ 0x18017B670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CIconAndThumbnailOplockWrapper::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 8));
}

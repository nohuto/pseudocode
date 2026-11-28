/*
 * XREFs of ?BeginUpdates@VirtualDesktopThumbnailWindowFilter@@UEAAXXZ @ 0x1800CF290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VirtualDesktopThumbnailWindowFilter::BeginUpdates(VirtualDesktopThumbnailWindowFilter *this)
{
  ++this->m_pendingUpdateCount;
}

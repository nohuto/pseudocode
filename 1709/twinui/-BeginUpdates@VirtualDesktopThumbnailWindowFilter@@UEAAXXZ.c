/*
 * XREFs of ?BeginUpdates@VirtualDesktopThumbnailWindowFilter@@UEAAXXZ @ 0x1800B9D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VirtualDesktopThumbnailWindowFilter::BeginUpdates(VirtualDesktopThumbnailWindowFilter *this)
{
  ++this->m_pendingUpdateCount;
}

/*
 * XREFs of ?v_ReleaseResources@FileSystemInterruptSource@@MEAAXXZ @ 0x1801934A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall FileSystemInterruptSource::v_ReleaseResources(FileSystemInterruptSource *this)
{
  FileSystemInterruptSource::ReleasePnPNotification(this);
}

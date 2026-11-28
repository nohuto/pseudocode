/*
 * XREFs of ?v_ReleaseResources@FileSystemInterruptSource@@MEAAXXZ @ 0x1802EC5E0
 * Callers:
 *     ??_GFileSystemInterruptSource@@MEAAPEAXI@Z @ 0x1802E9D10 (--_GFileSystemInterruptSource@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall FileSystemInterruptSource::v_ReleaseResources(FileSystemInterruptSource *this)
{
  SafeRelease<IViewSettings>((__int64 *)this + 284);
  LegacyInterruptSource::v_ReleaseResources(this);
}

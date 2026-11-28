/*
 * XREFs of ?v_ReleaseResources@FileSystemInterruptSource@@MEAAXXZ @ 0x180197E00
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_ReleasePnPNotification@LegacyInterruptSource@@IEAAXXZ @ 0x180197F10 (-_ReleasePnPNotification@LegacyInterruptSource@@IEAAXXZ.c)
 */

void __fastcall FileSystemInterruptSource::v_ReleaseResources(FileSystemInterruptSource *this)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 283);
  LegacyInterruptSource::_ReleasePnPNotification(this);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
}

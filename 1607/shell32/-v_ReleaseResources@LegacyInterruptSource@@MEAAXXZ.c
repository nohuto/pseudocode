/*
 * XREFs of ?v_ReleaseResources@LegacyInterruptSource@@MEAAXXZ @ 0x1802EC610
 * Callers:
 *     ??1LegacyInterruptSource@@MEAA@XZ @ 0x1802E99E0 (--1LegacyInterruptSource@@MEAA@XZ.c)
 *     ?v_ReleaseResources@FileSystemInterruptSource@@MEAAXXZ @ 0x1802EC5E0 (-v_ReleaseResources@FileSystemInterruptSource@@MEAAXXZ.c)
 * Callees:
 *     ?_ReleasePnPNotification@LegacyInterruptSource@@IEAAXXZ @ 0x1802EC220 (-_ReleasePnPNotification@LegacyInterruptSource@@IEAAXXZ.c)
 */

void __fastcall LegacyInterruptSource::v_ReleaseResources(LegacyInterruptSource *this)
{
  LegacyInterruptSource::_ReleasePnPNotification(this);
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
}

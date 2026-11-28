/*
 * XREFs of ?_ReleasePnPNotification@LegacyInterruptSource@@IEAAXXZ @ 0x180197F10
 * Callers:
 *     ?v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z @ 0x1800578C0 (-v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z.c)
 *     ?v_ReleaseResources@FileSystemInterruptSource@@MEAAXXZ @ 0x180197E00 (-v_ReleaseResources@FileSystemInterruptSource@@MEAAXXZ.c)
 *     ?_CreatePnPNotification@LegacyInterruptSource@@IEAAXPEBGPEAX@Z @ 0x180197E2C (-_CreatePnPNotification@LegacyInterruptSource@@IEAAXPEBGPEAX@Z.c)
 *     ?SuspendDevice@LegacyInterruptSource@@UEAAJHPEAX@Z @ 0x18023C8A0 (-SuspendDevice@LegacyInterruptSource@@UEAAJHPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall LegacyInterruptSource::_ReleasePnPNotification(LegacyInterruptSource *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    UnregisterDeviceNotification(v2);
    *((_QWORD *)this + 13) = 0LL;
  }
}

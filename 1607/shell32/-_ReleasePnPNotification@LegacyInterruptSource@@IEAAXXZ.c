/*
 * XREFs of ?_ReleasePnPNotification@LegacyInterruptSource@@IEAAXXZ @ 0x1802EC220
 * Callers:
 *     ?SuspendDevice@LegacyInterruptSource@@UEAAJHPEAX@Z @ 0x1802EB860 (-SuspendDevice@LegacyInterruptSource@@UEAAJHPEAX@Z.c)
 *     ?_CreatePnPNotification@LegacyInterruptSource@@IEAAXPEBGPEAX@Z @ 0x1802EBB94 (-_CreatePnPNotification@LegacyInterruptSource@@IEAAXPEBGPEAX@Z.c)
 *     ?v_ReleaseResources@LegacyInterruptSource@@MEAAXXZ @ 0x1802EC610 (-v_ReleaseResources@LegacyInterruptSource@@MEAAXXZ.c)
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

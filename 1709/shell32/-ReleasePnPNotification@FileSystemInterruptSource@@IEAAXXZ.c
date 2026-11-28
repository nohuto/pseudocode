/*
 * XREFs of ?ReleasePnPNotification@FileSystemInterruptSource@@IEAAXXZ @ 0x18010D658
 * Callers:
 *     ?ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x180012FB4 (-ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     ?GetEvent@FileSystemInterruptSource@@UEAAJHPEAPEAX@Z @ 0x180036600 (-GetEvent@FileSystemInterruptSource@@UEAAJHPEAPEAX@Z.c)
 *     ?v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z @ 0x1800366E0 (-v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x180038B40 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     ?v_ReleaseResources@FileSystemInterruptSource@@MEAAXXZ @ 0x1801934A0 (-v_ReleaseResources@FileSystemInterruptSource@@MEAAXXZ.c)
 *     ?SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z @ 0x18023DB70 (-SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall FileSystemInterruptSource::ReleasePnPNotification(FileSystemInterruptSource *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 14);
  if ( v2 )
  {
    UnregisterDeviceNotification(v2);
    *((_QWORD *)this + 14) = 0LL;
  }
}

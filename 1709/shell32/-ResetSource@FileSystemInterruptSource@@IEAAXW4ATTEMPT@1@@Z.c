/*
 * XREFs of ?ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x180012FB4
 * Callers:
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180036510 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?v_ResetHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x180036B30 (-v_ResetHandle@FileSystemInterruptSource@@MEAAXXZ.c)
 *     ?SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z @ 0x18023DB70 (-SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z.c)
 * Callees:
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180036510 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?v_CloseHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x180036C40 (-v_CloseHandle@FileSystemInterruptSource@@MEAAXXZ.c)
 *     ?ReleasePnPNotification@FileSystemInterruptSource@@IEAAXXZ @ 0x18010D658 (-ReleasePnPNotification@FileSystemInterruptSource@@IEAAXXZ.c)
 */

void __fastcall FileSystemInterruptSource::ResetSource(FileSystemInterruptSource *a1, int a2)
{
  FileSystemInterruptSource::v_CloseHandle(a1);
  FileSystemInterruptSource::Suspend(a1, 4LL);
  *((_DWORD *)a1 + 8) = a2;
  if ( a2 == 1 )
    FileSystemInterruptSource::ReleasePnPNotification(a1);
}

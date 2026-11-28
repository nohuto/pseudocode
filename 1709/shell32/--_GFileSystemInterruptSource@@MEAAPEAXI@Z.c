/*
 * XREFs of ??_GFileSystemInterruptSource@@MEAAPEAXI@Z @ 0x180036F40
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIPersistIDList@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180036040 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySou.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x180038B40 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     ?_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z @ 0x1800392E0 (-_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z.c)
 * Callees:
 *     ??1FileSystemInterruptSource@@MEAA@XZ @ 0x180036E54 (--1FileSystemInterruptSource@@MEAA@XZ.c)
 */

FileSystemInterruptSource *__fastcall FileSystemInterruptSource::`scalar deleting destructor'(
        FileSystemInterruptSource *this,
        char a2)
{
  HANDLE ProcessHeap; // rax

  FileSystemInterruptSource::~FileSystemInterruptSource(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}

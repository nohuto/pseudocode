/*
 * XREFs of ??_GFileSystemInterruptSource@@MEAAPEAXI@Z @ 0x1800580F0
 * Callers:
 *     ?Release@LegacyInterruptSource@@UEAAKXZ @ 0x180059D70 (-Release@LegacyInterruptSource@@UEAAKXZ.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x18005B690 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     ?_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z @ 0x18005BDE0 (-_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z.c)
 * Callees:
 *     ??1FileSystemInterruptSource@@MEAA@XZ @ 0x180058044 (--1FileSystemInterruptSource@@MEAA@XZ.c)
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

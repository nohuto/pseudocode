/*
 * XREFs of ??0FileSystemInterruptSource@@IEAA@H@Z @ 0x180058130
 * Callers:
 *     ?CreateInstance@FileSystemInterruptSource@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800A3620 (-CreateInstance@FileSystemInterruptSource@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

FileSystemInterruptSource *__fastcall FileSystemInterruptSource::FileSystemInterruptSource(
        FileSystemInterruptSource *this,
        int a2)
{
  *((_DWORD *)this + 24) = 1;
  *((_DWORD *)this + 4) = 0;
  *((_QWORD *)this + 7) = -1LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *(_QWORD *)this = &FileSystemInterruptSource::`vftable'{for `IChangeNotifySource2'};
  *((_DWORD *)this + 38) = a2;
  *((_QWORD *)this + 1) = &LegacyInterruptSource::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 20) = -1LL;
  *((_QWORD *)this + 277) = 0LL;
  *((_BYTE *)this + 2224) = 0;
  memset_0((char *)this + 2232, 0, 0x20uLL);
  *((_QWORD *)this + 283) = 0LL;
  *((_DWORD *)this + 568) = 0;
  *((_QWORD *)this + 282) = -1LL;
  memset_0((char *)this + 168, 0, 0x800uLL);
  return this;
}

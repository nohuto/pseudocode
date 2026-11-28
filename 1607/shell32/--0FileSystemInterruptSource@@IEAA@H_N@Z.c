/*
 * XREFs of ??0FileSystemInterruptSource@@IEAA@H_N@Z @ 0x1802E9720
 * Callers:
 *     ?CreateInstance@FileSystemInterruptSource@@SAJH_NAEBU_GUID@@PEAPEAX@Z @ 0x1802EA208 (-CreateInstance@FileSystemInterruptSource@@SAJH_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

FileSystemInterruptSource *__fastcall FileSystemInterruptSource::FileSystemInterruptSource(
        FileSystemInterruptSource *this,
        int a2,
        char a3)
{
  int v4; // eax

  *((_DWORD *)this + 24) = 1;
  *((_DWORD *)this + 4) = 0;
  *((_QWORD *)this + 7) = -1LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *(_QWORD *)this = &FileSystemInterruptSource::`vftable'{for `IChangeNotifySource2'};
  *((_QWORD *)this + 1) = &LegacyInterruptSource::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 38) = a2;
  *((_BYTE *)this + 156) = a3;
  if ( a3 )
    v4 = 23;
  else
    v4 = a2 != 0 ? 2 : 21;
  *((_DWORD *)this + 40) = v4;
  *((_QWORD *)this + 21) = -1LL;
  *((_QWORD *)this + 278) = 0LL;
  *((_BYTE *)this + 2232) = 0;
  memset_0((char *)this + 2240, 0, 0x20uLL);
  *((_QWORD *)this + 284) = 0LL;
  *((_DWORD *)this + 570) = 0;
  *((_QWORD *)this + 283) = -1LL;
  memset_0((char *)this + 176, 0, 0x800uLL);
  return this;
}

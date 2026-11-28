/*
 * XREFs of ?LoadDISKCOPY@@YAJPEAUDISKCOPY@@@Z @ 0x1802A70E4
 * Callers:
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1802A56CC (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 */

__int64 __fastcall LoadDISKCOPY(HMODULE *a1)
{
  signed int Error; // ebx
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax

  Error = 0;
  LibraryW = LoadLibraryW(L"DISKCOPY.DLL");
  *a1 = LibraryW;
  if ( !LibraryW || (ProcAddress = GetProcAddress(LibraryW, (LPCSTR)1), (a1[1] = (HMODULE)ProcAddress) == 0LL) )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 && *a1 )
    {
      FreeLibrary(*a1);
      *a1 = 0LL;
    }
  }
  return (unsigned int)Error;
}

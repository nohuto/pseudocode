/*
 * XREFs of ?LoadDISKCOPY@@YAJPEAUDISKCOPY@@@Z @ 0x18024AD24
 * Callers:
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1802492E0 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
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

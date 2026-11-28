/*
 * XREFs of ?OpenFile@FileMap@TaihangCore@@QEAAPEAXPEBG_N0@Z @ 0x180275A98
 * Callers:
 *     TaihangCore::UdxCreateFile @ 0x180273D94 (TaihangCore--UdxCreateFile.c)
 *     TaihangCore::UdxOpenDictFile @ 0x180274068 (TaihangCore--UdxOpenDictFile.c)
 *     TaihangCore::UdxSaveToDictFile @ 0x180274178 (TaihangCore--UdxSaveToDictFile.c)
 * Callees:
 *     ?Close@FileMap@TaihangCore@@QEAAXXZ @ 0x180275988 (-Close@FileMap@TaihangCore@@QEAAXXZ.c)
 *     ?EnableMapping@FileMap@TaihangCore@@AEAA_NXZ @ 0x1802759FC (-EnableMapping@FileMap@TaihangCore@@AEAA_NXZ.c)
 */

PVOID __fastcall TaihangCore::FileMap::OpenFile(PVOID *this, LPCWSTR lpFileName, char a3, const unsigned __int16 *a4)
{
  DWORD v7; // edx
  DWORD v8; // r8d
  HANDLE FileW; // rax
  DWORD FileSize; // eax
  HANDLE CurrentProcess; // rax
  _WIN32_MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+40h] [rbp-18h] BYREF

  TaihangCore::FileMap::Close((TaihangCore::FileMap *)this);
  v7 = a3 != 0 ? 0x80000000 : -1073741824;
  *((_DWORD *)this + 7) = v7;
  v8 = 2 - (a3 != 0);
  *((_DWORD *)this + 8) = v8;
  *((_DWORD *)this + 9) = a3 != 0 ? 2 : 4;
  *((_DWORD *)this + 10) = a3 != 0 ? 4 : 6;
  FileW = CreateFileW(lpFileName, v7, v8, 0LL, 4 - (unsigned int)(a3 != 0), 0, 0LL);
  *this = FileW;
  if ( FileW == (HANDLE)-1LL )
    return 0LL;
  *((_WORD *)this + 22) = 0;
  FileSize = GetFileSize(FileW, 0LL);
  *((_DWORD *)this + 6) = FileSize;
  if ( !FileSize )
  {
    SetFilePointer(*this, 8, 0LL, 0);
    SetEndOfFile(*this);
  }
  if ( TaihangCore::FileMap::EnableMapping((TaihangCore::FileMap *)this) )
  {
    VirtualAddresses.NumberOfBytes = *((int *)this + 6);
    VirtualAddresses.VirtualAddress = this[2];
    CurrentProcess = GetCurrentProcess();
    PrefetchVirtualMemory(CurrentProcess, 1uLL, &VirtualAddresses, 0);
  }
  return this[2];
}

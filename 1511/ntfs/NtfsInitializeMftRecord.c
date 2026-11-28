/*
 * XREFs of NtfsInitializeMftRecord @ 0x1C01021D4
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsCloneFileRecord @ 0x1C01020E4 (NtfsCloneFileRecord.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C017EC10 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 * Callees:
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 */

__int64 __fastcall NtfsInitializeMftRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4, void *a5, char a6)
{
  __int64 v9; // rdx
  LARGE_INTEGER v10; // rax
  unsigned __int16 v11; // ax
  __int64 v12; // rdx
  __int64 result; // rax
  __int64 v14; // [rsp+48h] [rbp-30h]
  int v15; // [rsp+60h] [rbp-18h]

  if ( a5 )
  {
    v15 = *(_DWORD *)(a2 + 344);
    v14 = (*(_QWORD *)a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 476);
    v9 = *(_QWORD *)(a2 + 48);
    if ( *(_DWORD *)a3 == 15 )
      v10 = NtfsWriteLog(a1, v9, a5, 0, 0LL, 0, 2, (__int64 *)a4, *(_DWORD *)(a4 + 24), v14, 0, 0, v15);
    else
      v10 = NtfsWriteLog(a1, v9, a5, 0, 0LL, 0, 3, (__int64 *)a4, 8, v14, 0, 0, v15);
    *(LARGE_INTEGER *)(a4 + 8) = v10;
    memset((void *)(a4 + 18), 0, (unsigned int)(*(_DWORD *)(a2 + 344) - 18));
  }
  if ( !*(_WORD *)(a4 + 16) )
    *(_WORD *)(a4 + 16) = 1;
  *(_WORD *)(a3 + 6) = *(_WORD *)(a4 + 16);
  strcpy((char *)a4, "FILE0");
  *(_WORD *)(a4 + 6) = (*(_DWORD *)(a2 + 344) >> 9) + 1;
  *(_WORD *)(a4 + 48) = 1;
  v11 = (*(_WORD *)(a4 + 4) + 2 * *(_WORD *)(a4 + 6) + 7) & 0xFFF8;
  v12 = v11;
  *(_DWORD *)(a4 + 24) = v11;
  *(_WORD *)(a4 + 20) = v11;
  *(_WORD *)(a4 + 22) = a6 != 0 ? 2 : 0;
  *(_DWORD *)(a4 + 28) = *(_DWORD *)(a2 + 344);
  *(_WORD *)(a4 + 42) = *(_WORD *)(a3 + 4);
  *(_DWORD *)(a4 + 44) = *(_DWORD *)a3;
  result = (unsigned int)v11 + 8;
  *(_DWORD *)(a4 + 24) = result;
  *(_DWORD *)(v12 + a4) = -1;
  *(_DWORD *)(v12 + a4 + 4) = 289896834;
  return result;
}

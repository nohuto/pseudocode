/*
 * XREFs of ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x180013708
 * Callers:
 *     ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z @ 0x180014150 (-WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z.c)
 *     WerpRegisterRuntimeExceptionModule @ 0x180065678 (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterFile @ 0x180065978 (WerpRegisterFile.c)
 *     WerpRegisterDumpCollection @ 0x1800DE800 (WerpRegisterDumpCollection.c)
 *     WerpRegisterMetadata @ 0x1800DE9AC (WerpRegisterMetadata.c)
 * Callees:
 *     ?WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x180013920 (-WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     ?WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x180013968 (-WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     GetSystemInfo @ 0x180013C80 (GetSystemInfo.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     VirtualAllocExNuma @ 0x18006F4E0 (VirtualAllocExNuma.c)
 *     ?WerpHeapGetBlockFromFreeList@@YAPEAU_WER_HEAP_BLOCK_HEADER@@PEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x180073560 (-WerpHeapGetBlockFromFreeList@@YAPEAU_WER_HEAP_BLOCK_HEADER@@PEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     VirtualFreeEx @ 0x1800778C0 (VirtualFreeEx.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

char *__fastcall WerpHeapAlloc(struct _WER_HEAP_MAIN_HEADER *a1, unsigned __int64 a2)
{
  int v3; // esi
  struct _WER_HEAP_BLOCK_HEADER *BlockFromFreeList; // rbx
  int v5; // r15d
  BOOL v6; // r13d
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  SIZE_T v9; // r14
  signed int v10; // edx
  unsigned int v11; // ecx
  char *v12; // r14
  __int64 v13; // rax
  _SYSTEM_INFO SystemInfo; // [rsp+48h] [rbp-60h] BYREF

  v3 = 0;
  BlockFromFreeList = 0LL;
  v5 = 0;
  v6 = 0;
  if ( !a1 || !a2 )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Invalid arguments\n", 349);
    SetLastError_0(0x57u);
    return 0LL;
  }
  if ( a2 + 40 < a2 )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Arithmetic overflow when calculating block size\n", 362LL);
    return 0LL;
  }
  v7 = a2 + 40;
  v8 = a2 + 47;
  v9 = -1LL;
  if ( a2 + 47 >= a2 + 40 )
    v9 = a2 + 47;
  v10 = a2 + 47 < a2 + 40 ? 0x80070216 : 0;
  if ( v8 >= v7 )
  {
    v9 &= 0xFFFFFFFFFFFFFFF8uLL;
    v10 = 0;
  }
  if ( v10 < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Arithmetic overflow when aligning block size\n", 373LL);
    return 0LL;
  }
  memset_0(&SystemInfo, 0, sizeof(SystemInfo));
  GetSystemInfo(&SystemInfo);
  if ( !SystemInfo.dwPageSize )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Invalid page size, GetSystemInfo  may have failed\n", 391LL);
    return 0LL;
  }
  if ( !(unsigned int)WerpHeapLock(a1) )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Failed to lock the heap\n", 397LL);
    return 0LL;
  }
  if ( *((_QWORD *)a1 + 7) )
  {
    if ( *((_QWORD *)a1 + 8) )
    {
      BlockFromFreeList = WerpHeapGetBlockFromFreeList(a1, v9 - 40);
      v6 = BlockFromFreeList != 0LL;
    }
    if ( !BlockFromFreeList )
    {
      v11 = SystemInfo.dwPageSize - *((_QWORD *)a1 + 7) % (unsigned __int64)SystemInfo.dwPageSize;
      if ( v11 == SystemInfo.dwPageSize || v11 < v9 )
        v3 = 1;
      else
        BlockFromFreeList = (struct _WER_HEAP_BLOCK_HEADER *)*((_QWORD *)a1 + 7);
    }
    if ( !v3 )
      goto LABEL_19;
  }
  else
  {
    v3 = 1;
  }
  BlockFromFreeList = (struct _WER_HEAP_BLOCK_HEADER *)VirtualAllocExNuma(
                                                         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                                         0LL,
                                                         v9,
                                                         0x3000u,
                                                         4u,
                                                         0xFFFFFFFF);
  if ( BlockFromFreeList )
  {
LABEL_19:
    if ( !v6 )
    {
      *((_QWORD *)a1 + 7) = (char *)BlockFromFreeList + v9;
      *((_QWORD *)BlockFromFreeList + 3) = (unsigned int)(v9 - 40);
    }
    v12 = (char *)BlockFromFreeList + 40;
    *((_QWORD *)BlockFromFreeList + 2) = (char *)BlockFromFreeList + 40;
    *((_DWORD *)BlockFromFreeList + 8) = 1;
    *((_QWORD *)BlockFromFreeList + 1) = 0LL;
    *(_QWORD *)BlockFromFreeList = *((_QWORD *)a1 + 5);
    if ( !*((_QWORD *)a1 + 4) )
      *((_QWORD *)a1 + 4) = BlockFromFreeList;
    v13 = *((_QWORD *)a1 + 5);
    if ( v13 )
      *(_QWORD *)(v13 + 8) = BlockFromFreeList;
    *((_QWORD *)a1 + 5) = BlockFromFreeList;
    v5 = 1;
    goto LABEL_30;
  }
  v12 = 0LL;
LABEL_30:
  WerpHeapUnLock(a1);
  if ( !v5 && BlockFromFreeList )
  {
    if ( v3 )
      VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, BlockFromFreeList, 0LL, 0x8000u);
  }
  return v12;
}

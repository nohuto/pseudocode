/*
 * XREFs of ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x180065E3C
 * Callers:
 *     WerpUnregisterRuntimeExceptionModule @ 0x180007498 (WerpUnregisterRuntimeExceptionModule.c)
 *     ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z @ 0x180014150 (-WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z.c)
 *     WerpRegisterRuntimeExceptionModule @ 0x180065678 (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterFile @ 0x180065978 (WerpRegisterFile.c)
 *     ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z @ 0x180065DCC (-_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z.c)
 *     ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_DUMP_COLLECTION@@1@Z @ 0x1800DD410 (-_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_DUMP_COLLECTION@@1@Z.c)
 *     ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_METADATA@@1@Z @ 0x1800DD4BC (-_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_METADATA@@1@Z.c)
 *     WerpRegisterDumpCollection @ 0x1800DE800 (WerpRegisterDumpCollection.c)
 *     WerpRegisterMetadata @ 0x1800DE9AC (WerpRegisterMetadata.c)
 * Callees:
 *     ?WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x180013920 (-WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     ?WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x180013968 (-WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 */

__int64 __fastcall WerpHeapFree(HANDLE *a1, void **a2)
{
  unsigned int v4; // ebx
  void **v5; // rcx
  void **v6; // rdx
  void ***v7; // rax

  v4 = 0;
  if ( !a1 || !a2 )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Invalid arguments\n", 548);
    SetLastError_0(0x57u);
    return 0LL;
  }
  if ( !(unsigned int)WerpHeapLock(a1) )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Failed to lock the heap\n", 556);
    return 0LL;
  }
  v5 = a2 - 5;
  if ( *(a2 - 3) == a2 )
  {
    if ( *v5 )
      *((_QWORD *)*v5 + 1) = v5[1];
    v6 = (void **)v5[1];
    if ( v6 )
      *v6 = *v5;
    if ( v5 == a1[4] )
      a1[4] = v5[1];
    if ( v5 == a1[5] )
      a1[5] = *v5;
    *((_DWORD *)v5 + 8) = 0;
    v7 = (void ***)a1[8];
    v5[1] = v7;
    if ( v7 )
      *v7 = v5;
    *v5 = 0LL;
    a1[8] = v5;
    v4 = 1;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Invalid block passed\n", 571);
    SetLastError_0(0x57u);
  }
  WerpHeapUnLock(a1);
  return v4;
}

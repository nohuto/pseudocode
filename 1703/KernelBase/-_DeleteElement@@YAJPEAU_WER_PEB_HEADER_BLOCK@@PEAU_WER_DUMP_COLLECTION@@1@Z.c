/*
 * XREFs of ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_DUMP_COLLECTION@@1@Z @ 0x1800D40A8
 * Callers:
 *     WerpUnregisterDumpCollection @ 0x1800D557C (WerpUnregisterDumpCollection.c)
 * Callees:
 *     ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18000EF7C (-WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x18000F7C4 (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 */

__int64 __fastcall _DeleteElement(struct _WER_PEB_HEADER_BLOCK *a1, void **a2, struct _WER_DUMP_COLLECTION *a3)
{
  unsigned int v3; // ebx
  void *v5; // rax
  struct _WER_HEAP_MAIN_HEADER *HeapHandle; // rax

  v3 = 0;
  if ( a1 && a2 )
  {
    _InterlockedDecrement((volatile signed __int32 *)a1 + 546);
    _InterlockedDecrement((volatile signed __int32 *)a1 + 548);
    v5 = *a2;
    if ( a3 )
      *(_QWORD *)a3 = v5;
    else
      *((_QWORD *)a1 + 272) = v5;
    HeapHandle = WerpGetHeapHandle();
    if ( HeapHandle )
    {
      if ( !(unsigned int)WerpHeapFree(HeapHandle, a2) )
      {
        v3 = -2147467259;
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpHeapFree failed with 0x%x\n", 1415, -2147467259);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
    return v3;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 1391);
    return 2147942487LL;
  }
}

/*
 * XREFs of ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z @ 0x18000EF0C
 * Callers:
 *     WerpUnregisterFile @ 0x18000F0E8 (WerpUnregisterFile.c)
 *     WerpUnregisterMemoryBlock @ 0x18000F408 (WerpUnregisterMemoryBlock.c)
 * Callees:
 *     ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18000EF7C (-WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x18000F7C4 (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 */

__int64 __fastcall _DeleteElement(struct _WER_PEB_HEADER_BLOCK *a1, struct _WER_GATHER *a2, struct _WER_GATHER *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax
  struct _WER_HEAP_MAIN_HEADER *HeapHandle; // rax

  v3 = 0;
  if ( a1 && a2 )
  {
    _InterlockedDecrement((volatile signed __int32 *)a1 + 546);
    v5 = *(_QWORD *)a2;
    if ( a3 )
      *(_QWORD *)a3 = v5;
    else
      *((_QWORD *)a1 + 269) = v5;
    HeapHandle = WerpGetHeapHandle();
    if ( HeapHandle )
    {
      if ( !(unsigned int)WerpHeapFree(HeapHandle, a2) )
      {
        v3 = -2147467259;
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpHeapFree failed with 0x%x\n", 1537, -2147467259);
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
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 1514);
    return 2147942487LL;
  }
}

/*
 * XREFs of WerpRegisterDumpCollection @ 0x1800DE800
 * Callers:
 *     WerRegisterAdditionalProcess @ 0x1800AE3D0 (WerRegisterAdditionalProcess.c)
 * Callees:
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x180013708 (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x180014530 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x180014660 (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x180014754 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x180065E3C (-WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     ?WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z @ 0x1800DCF24 (-WerpAddDumpCollectionToPEB@@YAJPEAU_WER_DUMP_COLLECTION@@@Z.c)
 *     WerpUnregisterDumpCollection @ 0x1800DEBFC (WerpUnregisterDumpCollection.c)
 */

__int64 __fastcall WerpRegisterDumpCollection(unsigned int a1, int a2)
{
  int v4; // ebx
  char *v5; // rdi
  struct _WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  HANDLE *v8; // rsi

  v4 = -2147467259;
  v5 = 0LL;
  if ( (unsigned int)WerpCheckOkToRegister() )
  {
    if ( a1 )
    {
      if ( (int)WerpInitPEBStore() >= 0 )
      {
        WerpUnregisterDumpCollection(a1);
        HeapHandle = WerpGetHeapHandle();
        v8 = (HANDLE *)HeapHandle;
        if ( HeapHandle )
        {
          v5 = WerpHeapAlloc(HeapHandle, 0x10uLL);
          if ( v5 )
          {
            *(_QWORD *)v5 = 0LL;
            *((_DWORD *)v5 + 2) = a1;
            *((_DWORD *)v5 + 3) = a2;
            v4 = WerpAddDumpCollectionToPEB((struct _WER_DUMP_COLLECTION *)v5);
          }
          else
          {
            DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR OOM\n", 2040);
            v4 = -2147024882;
          }
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the heap handle\n", 2030);
        }
        if ( v4 < 0 )
        {
          if ( v5 )
            WerpHeapFree(v8, (void **)v5);
        }
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 2012);
      }
      return (unsigned int)v4;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid params\n", 2006);
      return 2147942487LL;
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 1997);
    return 2147947423LL;
  }
}

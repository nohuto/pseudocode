/*
 * XREFs of ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x18000F7C4
 * Callers:
 *     WerpRegisterFile @ 0x18000ED08 (WerpRegisterFile.c)
 *     ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z @ 0x18000EF0C (-_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z.c)
 *     ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z @ 0x18000F2AC (-WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z.c)
 *     WerpRegisterRuntimeExceptionModule @ 0x180010510 (WerpRegisterRuntimeExceptionModule.c)
 *     ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_DUMP_COLLECTION@@1@Z @ 0x1800D40A8 (-_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_DUMP_COLLECTION@@1@Z.c)
 *     ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_METADATA@@1@Z @ 0x1800D4154 (-_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_METADATA@@1@Z.c)
 *     WerpRegisterDumpCollection @ 0x1800D5180 (WerpRegisterDumpCollection.c)
 *     WerpRegisterMetadata @ 0x1800D532C (WerpRegisterMetadata.c)
 *     WerpUnregisterRuntimeExceptionModule @ 0x1800D581C (WerpUnregisterRuntimeExceptionModule.c)
 * Callees:
 *     ?WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x18000F868 (-WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x18000F948 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x18000F9A0 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x18000F9E4 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

struct _WER_HEAP_MAIN_HEADER *WerpGetHeapHandle(void)
{
  char *v0; // rbx
  struct _PEB *v1; // rdi
  char *WerRegistrationData; // rdi

  v0 = 0LL;
  v1 = WerpCurrentPeb();
  if ( !v1 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 974LL);
    return 0LL;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 980LL);
    return 0LL;
  }
  WerRegistrationData = (char *)v1->WerRegistrationData;
  if ( WerRegistrationData && (int)WerpValidatePebHeader((struct _WER_PEB_HEADER_BLOCK *)WerRegistrationData) >= 0 )
  {
    v0 = WerRegistrationData + 2200;
    if ( (int)WerpValidateHeapSignature((struct _WER_HEAP_MAIN_HEADER *)(WerRegistrationData + 2200)) < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid Heap\n", 1001);
      v0 = 0LL;
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 990);
  }
  RtlReleasePebLock();
  return (struct _WER_HEAP_MAIN_HEADER *)v0;
}

/*
 * XREFs of ?WerpInitPEBStore@@YAJXZ @ 0x18000F694
 * Callers:
 *     WerpRegisterFile @ 0x18000ED08 (WerpRegisterFile.c)
 *     ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z @ 0x18000F2AC (-WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z.c)
 *     WerpRegisterRuntimeExceptionModule @ 0x180010510 (WerpRegisterRuntimeExceptionModule.c)
 *     WerpSetFlags @ 0x180011A1C (WerpSetFlags.c)
 *     WerpRegisterDumpCollection @ 0x1800D5180 (WerpRegisterDumpCollection.c)
 *     WerpRegisterMetadata @ 0x1800D532C (WerpRegisterMetadata.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000DFD0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x18000EC40 (-WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x18000F948 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x18000F9A0 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     VirtualAllocExNuma @ 0x18000FF30 (VirtualAllocExNuma.c)
 *     VirtualFreeEx @ 0x1800573D0 (VirtualFreeEx.c)
 */

__int64 WerpInitPEBStore(void)
{
  unsigned int v0; // ebx
  struct _PEB *v1; // rdi
  char *v2; // rax
  char *v3; // rsi
  PVOID WerRegistrationData; // rdx

  v0 = -2147467259;
  v1 = WerpCurrentPeb();
  if ( !v1 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 623LL);
    return v0;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 629LL);
    return v0;
  }
  if ( v1->WerRegistrationData )
    goto LABEL_9;
  v2 = (char *)VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x8E0uLL, 0x3000u, 4u, 0xFFFFFFFF);
  v3 = v2;
  v1->WerRegistrationData = v2;
  if ( v2 )
  {
    if ( *((_WORD *)v2 + 1100) || (int)WerpHeapCreate((struct _WER_HEAP_MAIN_HEADER *)(v2 + 2200)) >= 0 )
    {
      if ( (int)StringCchCopyW(v3 + 4, 14LL, (char *)L"PEB_SIGNATURE") >= 0 )
      {
        *(_DWORD *)v3 = 2272;
LABEL_9:
        v0 = 0;
        goto LABEL_13;
      }
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Could not set the peb signature\n", 674LL);
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpHeapInitialize failed\n", 665LL);
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR VirtualAlloc failed\n", 647);
    v0 = -2147024882;
  }
LABEL_13:
  if ( (v0 & 0x80000000) != 0 )
  {
    WerRegistrationData = v1->WerRegistrationData;
    if ( WerRegistrationData )
    {
      VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, WerRegistrationData, 0LL, 0x8000u);
      v1->WerRegistrationData = 0LL;
    }
  }
  RtlReleasePebLock();
  return v0;
}

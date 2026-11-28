/*
 * XREFs of ?WerpCheckOkToRegister@@YAHXZ @ 0x18000F8B8
 * Callers:
 *     WerpRegisterFile @ 0x18000ED08 (WerpRegisterFile.c)
 *     WerpUnregisterFile @ 0x18000F0E8 (WerpUnregisterFile.c)
 *     ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z @ 0x18000F2AC (-WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z.c)
 *     WerpUnregisterMemoryBlock @ 0x18000F408 (WerpUnregisterMemoryBlock.c)
 *     WerpRegisterRuntimeExceptionModule @ 0x180010510 (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterDumpCollection @ 0x1800D5180 (WerpRegisterDumpCollection.c)
 *     WerpRegisterMetadata @ 0x1800D532C (WerpRegisterMetadata.c)
 *     WerpUnregisterDumpCollection @ 0x1800D557C (WerpUnregisterDumpCollection.c)
 *     WerpUnregisterMetadata @ 0x1800D56CC (WerpUnregisterMetadata.c)
 * Callees:
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x18000F948 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x18000F9A0 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x18000F9E4 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

__int64 WerpCheckOkToRegister(void)
{
  struct _PEB *v0; // rdi
  unsigned int v1; // ebx
  struct _WER_PEB_HEADER_BLOCK *WerRegistrationData; // rdi

  v0 = WerpCurrentPeb();
  v1 = 0;
  if ( !v0 )
    return 1LL;
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpAcquirePebLock failed\n", 555);
    return 0LL;
  }
  else
  {
    WerRegistrationData = (struct _WER_PEB_HEADER_BLOCK *)v0->WerRegistrationData;
    if ( WerRegistrationData )
    {
      if ( (int)WerpValidatePebHeader(WerRegistrationData) < 0 )
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpValidatePebHeader failed\n", 572);
      else
        LOBYTE(v1) = *((_DWORD *)WerRegistrationData + 534) == 0;
    }
    else
    {
      v1 = 1;
    }
    RtlReleasePebLock();
    return v1;
  }
}

/*
 * XREFs of ?WerpCheckOkToRegister@@YAHXZ @ 0x180014754
 * Callers:
 *     ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z @ 0x180014150 (-WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z.c)
 *     WerpUnregisterMemoryBlock @ 0x180014370 (WerpUnregisterMemoryBlock.c)
 *     WerpRegisterRuntimeExceptionModule @ 0x180065678 (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterFile @ 0x180065978 (WerpRegisterFile.c)
 *     WerpUnregisterFile @ 0x180065C08 (WerpUnregisterFile.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x1800DE62C (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpRegisterDumpCollection @ 0x1800DE800 (WerpRegisterDumpCollection.c)
 *     WerpRegisterMetadata @ 0x1800DE9AC (WerpRegisterMetadata.c)
 *     WerpUnregisterDumpCollection @ 0x1800DEBFC (WerpUnregisterDumpCollection.c)
 *     WerpUnregisterMetadata @ 0x1800DED4C (WerpUnregisterMetadata.c)
 * Callees:
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x1800147E4 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x18001483C (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x180014880 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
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
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpAcquirePebLock failed\n", 556);
    return 0LL;
  }
  else
  {
    WerRegistrationData = (struct _WER_PEB_HEADER_BLOCK *)v0->WerRegistrationData;
    if ( WerRegistrationData )
    {
      if ( (int)WerpValidatePebHeader(WerRegistrationData) < 0 )
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpValidatePebHeader failed\n", 573);
      else
        LOBYTE(v1) = *((_DWORD *)WerRegistrationData + 566) == 0;
    }
    else
    {
      v1 = 1;
    }
    RtlReleasePebLock();
    return v1;
  }
}

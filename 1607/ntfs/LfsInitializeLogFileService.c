/*
 * XREFs of LfsInitializeLogFileService @ 0x1C012A028
 * Callers:
 *     DriverEntry @ 0x1C020E048 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0027A80 (memset.c)
 *     LfsInitializeReservedBuffers @ 0x1C012A184 (LfsInitializeReservedBuffers.c)
 */

char __fastcall LfsInitializeLogFileService(__int64 (__fastcall *a1)(_QWORD))
{
  unsigned int v2; // r14d
  char v3; // bl
  unsigned __int16 i; // dx

  v2 = NtfsMaxNestingLevel;
  v3 = 0;
  if ( LfsData == 8390660 && (dword_1C0078504 & 2) != 0 )
  {
    v3 = 1;
  }
  else
  {
    LfsFlushReserveStacks = 0LL;
    LfsMaxNestingLevel = NtfsMaxNestingLevel;
    memset(&LfsData, 0, 0x80uLL);
    dword_1C0078504 = 1;
    LfsData = 8390660;
    LfsFlushReserveStacks = ExAllocatePoolWithTag(
                              (POOL_TYPE)512,
                              8LL * (unsigned int)(NtfsMaxNestingLevel + 1),
                              0x4973664Cu);
    if ( LfsFlushReserveStacks )
    {
      for ( i = 0; i <= v2; ++i )
        *((_QWORD *)LfsFlushReserveStacks + i) = 0LL;
      if ( (int)LfsInitializeReservedBuffers(&unk_1C0078508) >= 0 )
      {
        qword_1C0078578 = a1;
        dword_1C0078504 = dword_1C0078504 & 0xFFFFFFFC | 2;
        LfsUsaSeqNumber = MEMORY[0xFFFFF78000000014];
        v3 = 1;
      }
    }
  }
  if ( !v3 && LfsFlushReserveStacks )
  {
    ExFreePoolWithTag(LfsFlushReserveStacks, 0);
    LfsFlushReserveStacks = 0LL;
  }
  return v3;
}

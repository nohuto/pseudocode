/*
 * XREFs of DuplicateUnicodeToString @ 0x1C00260FC
 * Callers:
 *     BuildIds @ 0x1C0025288 (BuildIds.c)
 * Callees:
 *     memmove @ 0x1C00085C0 (memmove.c)
 */

__int64 __fastcall DuplicateUnicodeToString(PUNICODE_STRING DestinationString, void *Src, unsigned __int16 a3)
{
  unsigned int v4; // ebx
  unsigned __int16 *Buffer; // rcx
  unsigned __int16 *PoolWithTag; // rax

  v4 = 0;
  Buffer = DestinationString->Buffer;
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
    RtlInitUnicodeString(DestinationString, 0LL);
  }
  PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag(
                                      SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink),
                                      a3,
                                      0x43627355u);
  DestinationString->Buffer = PoolWithTag;
  if ( PoolWithTag )
  {
    memmove(PoolWithTag, Src, a3);
    DestinationString->MaximumLength = a3;
    DestinationString->Length = a3 - 2;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}

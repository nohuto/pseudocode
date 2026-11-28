/*
 * XREFs of DuplicateUnicodeToString @ 0x1C002B33C
 * Callers:
 *     BuildIds @ 0x1C002A4C8 (BuildIds.c)
 * Callees:
 *     memmove @ 0x1C00087C0 (memmove.c)
 */

__int64 __fastcall DuplicateUnicodeToString(PUNICODE_STRING DestinationString, void *Src, unsigned __int16 a3)
{
  unsigned int v4; // ebx
  wchar_t *Buffer; // rcx
  wchar_t *PoolWithTag; // rax

  v4 = 0;
  Buffer = DestinationString->Buffer;
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
    RtlInitUnicodeString(DestinationString, 0LL);
  }
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, a3, 0x43627355u);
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

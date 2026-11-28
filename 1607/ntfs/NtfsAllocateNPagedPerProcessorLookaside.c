/*
 * XREFs of NtfsAllocateNPagedPerProcessorLookaside @ 0x1C0017804
 * Callers:
 *     NtfsInitializeIoContext @ 0x1C0017740 (NtfsInitializeIoContext.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 */

_QWORD *__fastcall NtfsAllocateNPagedPerProcessorLookaside(__int64 a1)
{
  unsigned int LockArray_high; // eax
  __int64 v2; // rbx
  _QWORD *result; // rax

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( LockArray_high >= NtfsNumberProcessors )
    LockArray_high %= (unsigned int)NtfsNumberProcessors;
  v2 = LockArray_high;
  result = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(a1 + ((unsigned __int64)LockArray_high << 7)));
  if ( result )
    *result++ = v2;
  return result;
}

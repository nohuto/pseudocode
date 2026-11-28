/*
 * XREFs of BaseRegReleaseKeySemantics @ 0x180055860
 * Callers:
 *     EnumTableAddKey @ 0x180055604 (EnumTableAddKey.c)
 *     BaseRegGetUserAndMachineClass @ 0x180056520 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegOpenClassKey @ 0x1800C8800 (BaseRegOpenClassKey.c)
 *     CreateMultipartUserClassKey @ 0x1800C88F8 (CreateMultipartUserClassKey.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall BaseRegReleaseKeySemantics(__int64 a1)
{
  BOOLEAN result; // al

  if ( (*(_BYTE *)a1 & 0x20) != 0 )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(a1 + 16));
  return result;
}

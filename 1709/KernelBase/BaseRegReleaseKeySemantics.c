/*
 * XREFs of BaseRegReleaseKeySemantics @ 0x1800202FC
 * Callers:
 *     EnumTableAddKey @ 0x1800200CC (EnumTableAddKey.c)
 *     BaseRegGetUserAndMachineClass @ 0x1800211F4 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegOpenClassKey @ 0x1800EA170 (BaseRegOpenClassKey.c)
 *     CreateMultipartUserClassKey @ 0x1800EA258 (CreateMultipartUserClassKey.c)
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

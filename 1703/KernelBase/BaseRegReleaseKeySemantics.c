/*
 * XREFs of BaseRegReleaseKeySemantics @ 0x18007B01C
 * Callers:
 *     EnumTableAddKey @ 0x18007ADEC (EnumTableAddKey.c)
 *     BaseRegGetUserAndMachineClass @ 0x18007BF14 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegOpenClassKey @ 0x1800E079C (BaseRegOpenClassKey.c)
 *     CreateMultipartUserClassKey @ 0x1800E0884 (CreateMultipartUserClassKey.c)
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

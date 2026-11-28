/*
 * XREFs of BaseRegReleaseKeySemantics @ 0x18002AF98
 * Callers:
 *     BaseRegGetUserAndMachineClass @ 0x18002AD5C (BaseRegGetUserAndMachineClass.c)
 *     BaseRegOpenClassKey @ 0x18002AEA8 (BaseRegOpenClassKey.c)
 *     EnumTableAddKey @ 0x180059A94 (EnumTableAddKey.c)
 *     CreateMultipartUserClassKey @ 0x1800CB230 (CreateMultipartUserClassKey.c)
 *     BaseRegCreateKeyInternal @ 0x1800CC1F8 (BaseRegCreateKeyInternal.c)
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

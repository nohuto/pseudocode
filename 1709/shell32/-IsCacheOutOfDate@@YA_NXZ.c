/*
 * XREFs of ?IsCacheOutOfDate@@YA_NXZ @ 0x180012F90
 * Callers:
 *     ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x180012EE0 (-VerifyFileClassTableIsCurrent@@YA_NXZ.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x180012F10 (-EnsureFileClassTables@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

bool IsCacheOutOfDate(void)
{
  int Value; // ebx

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  return Value != *(_DWORD *)Global_WindowsStorage_lProcessClassCount();
}

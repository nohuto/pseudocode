/*
 * XREFs of ?IsCacheOutOfDate@@YA_NXZ @ 0x18009BA3C
 * Callers:
 *     ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x18009B4C8 (-VerifyFileClassTableIsCurrent@@YA_NXZ.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x18009B9B8 (-EnsureFileClassTables@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

bool IsCacheOutOfDate(void)
{
  int Value; // ebx

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  return Value != *(_DWORD *)Global_WindowsStorage_lProcessClassCount();
}

/*
 * XREFs of IsSRRepairPresent @ 0x180086314
 * Callers:
 *     ?RepairFamilyFullNameXrefCorruption@ReservedForLocalUse@@YAXPEBGPEAI@Z @ 0x1800CFC50 (-RepairFamilyFullNameXrefCorruption@ReservedForLocalUse@@YAXPEBGPEAI@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180085C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSRRepairPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180231FB4 == 1 )
    return 1;
  if ( dword_180231FB4 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"np", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180231FB4 = 2 - (v1 != 0);
  return result;
}

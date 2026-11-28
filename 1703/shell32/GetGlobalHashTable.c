/*
 * XREFs of GetGlobalHashTable @ 0x18019D168
 * Callers:
 *     LookupItemInHashTable @ 0x1800370F0 (LookupItemInHashTable.c)
 * Callees:
 *     CreateHashItemTable @ 0x1800BD044 (CreateHashItemTable.c)
 */

__int64 GetGlobalHashTable()
{
  __int64 result; // rax

  result = qword_1805F01E0;
  if ( !qword_1805F01E0 )
  {
    EnterCriticalSection(&g_csHashTable);
    if ( !qword_1805F01E0 )
      qword_1805F01E0 = (__int64)CreateHashItemTable();
    LeaveCriticalSection(&g_csHashTable);
    return qword_1805F01E0;
  }
  return result;
}

/*
 * XREFs of GetGlobalHashTable @ 0x180198C78
 * Callers:
 *     LookupItemInHashTable @ 0x18009A260 (LookupItemInHashTable.c)
 * Callees:
 *     CreateHashItemTable @ 0x180083974 (CreateHashItemTable.c)
 */

__int64 GetGlobalHashTable()
{
  __int64 result; // rax

  result = qword_1805F2FE0;
  if ( !qword_1805F2FE0 )
  {
    EnterCriticalSection(&g_csHashTable);
    if ( !qword_1805F2FE0 )
      qword_1805F2FE0 = (__int64)CreateHashItemTable();
    LeaveCriticalSection(&g_csHashTable);
    return qword_1805F2FE0;
  }
  return result;
}

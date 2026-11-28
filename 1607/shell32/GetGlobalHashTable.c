/*
 * XREFs of GetGlobalHashTable @ 0x18025F194
 * Callers:
 *     LookupItemInHashTable @ 0x1800C1EA0 (LookupItemInHashTable.c)
 * Callees:
 *     CreateHashItemTable @ 0x18008B408 (CreateHashItemTable.c)
 */

__int64 GetGlobalHashTable()
{
  __int64 result; // rax

  result = qword_1806BBD38;
  if ( !qword_1806BBD38 )
  {
    EnterCriticalSection(&g_csHashTable);
    if ( !qword_1806BBD38 )
      qword_1806BBD38 = (__int64)CreateHashItemTable();
    LeaveCriticalSection(&g_csHashTable);
    return qword_1806BBD38;
  }
  return result;
}

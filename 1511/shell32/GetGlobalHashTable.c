/*
 * XREFs of GetGlobalHashTable @ 0x180223B80
 * Callers:
 *     LookupItemInHashTable @ 0x1800F03B0 (LookupItemInHashTable.c)
 * Callees:
 *     CreateHashItemTable @ 0x1800D85B0 (CreateHashItemTable.c)
 */

__int64 GetGlobalHashTable()
{
  __int64 result; // rax

  result = qword_18070DAC0;
  if ( !qword_18070DAC0 )
  {
    EnterCriticalSection(&g_csHashTable);
    if ( !qword_18070DAC0 )
      qword_18070DAC0 = (__int64)CreateHashItemTable();
    LeaveCriticalSection(&g_csHashTable);
    return qword_18070DAC0;
  }
  return result;
}

/*
 * XREFs of ??0CAutoplayUIManager@@QEAA@XZ @ 0x180192170
 * Callers:
 *     _dynamic_initializer_for__g_AutoplayUIManager__ @ 0x180002470 (_dynamic_initializer_for__g_AutoplayUIManager__.c)
 * Callees:
 *     <none>
 */

CAutoplayUIManager *__fastcall CAutoplayUIManager::CAutoplayUIManager(CAutoplayUIManager *this)
{
  CAutoplayUIManager *result; // rax

  hdpa = 0LL;
  InitializeCriticalSection(&stru_1807817F8);
  result = (CAutoplayUIManager *)&g_AutoplayUIManager;
  g_AutoplayUIManager = 0;
  return result;
}

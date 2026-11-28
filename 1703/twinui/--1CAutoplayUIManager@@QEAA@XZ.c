/*
 * XREFs of ??1CAutoplayUIManager@@QEAA@XZ @ 0x180017DC8
 * Callers:
 *     _dynamic_atexit_destructor_for__g_AutoplayUIManager__ @ 0x180142500 (_dynamic_atexit_destructor_for__g_AutoplayUIManager__.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1804B79D0 (DPA_DestroyCallback.c)
 */

void __fastcall CAutoplayUIManager::~CAutoplayUIManager(CAutoplayUIManager *this)
{
  DeleteCriticalSection(&g_AutoplayUIManager._csUIData);
  if ( g_AutoplayUIManager._cdpaUIData.m_hdpa )
  {
    g_pfn_DPA_DestroyCallback(
      g_AutoplayUIManager._cdpaUIData.m_hdpa,
      (int (__fastcall *)(void *, void *))DPA_ReleaseCB<CAutoplayUIData>,
      0LL);
    g_AutoplayUIManager._cdpaUIData.m_hdpa = 0LL;
  }
}

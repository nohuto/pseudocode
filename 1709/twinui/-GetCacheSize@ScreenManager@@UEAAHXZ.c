/*
 * XREFs of ?GetCacheSize@ScreenManager@@UEAAHXZ @ 0x1800B99D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ScreenManager::GetCacheSize(ScreenManager *this)
{
  return LODWORD(this->m_viewCollectionChangeCookie.m_unregisterFunction._Impl);
}

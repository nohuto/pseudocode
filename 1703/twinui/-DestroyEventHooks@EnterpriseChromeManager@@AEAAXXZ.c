/*
 * XREFs of ?DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ @ 0x180256308
 * Callers:
 *     ??1EnterpriseChromeManager@@UEAA@XZ @ 0x180255F54 (--1EnterpriseChromeManager@@UEAA@XZ.c)
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x1802561E0 (-Destroy@EnterpriseChromeManager@@UEAAJXZ.c)
 *     ?EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ @ 0x180256348 (-EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall EnterpriseChromeManager::DestroyEventHooks(EnterpriseChromeManager *this)
{
  HWINEVENTHOOK__ **m_eventHooks; // rbx
  Microsoft::WRL::ComPtr<IApplicationViewCollection> *p_m_viewCollection; // rdi

  m_eventHooks = this->m_eventHooks;
  p_m_viewCollection = &this->m_viewCollection;
  while ( m_eventHooks != (HWINEVENTHOOK__ **)p_m_viewCollection )
  {
    if ( *m_eventHooks )
    {
      UnhookWinEvent(*m_eventHooks);
      *m_eventHooks = 0LL;
    }
    ++m_eventHooks;
  }
}

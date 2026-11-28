/*
 * XREFs of ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x1801E541C
 * Callers:
 *     ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ @ 0x1801DF640 (-HandleToastActivated@CAutoplayDialog@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800330A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x1800CD660 (DPA_GetPtr.c)
 *     ?Release@CAutoplayUIData@@QEAAKXZ @ 0x1801E5314 (-Release@CAutoplayUIData@@QEAAKXZ.c)
 *     ?_EnsureDPA@CAutoplayUIManager@@AEAAJXZ @ 0x1801E56FC (-_EnsureDPA@CAutoplayUIManager@@AEAAJXZ.c)
 *     DPA_DeletePtr @ 0x1804B78C0 (DPA_DeletePtr.c)
 */

__int64 __fastcall CAutoplayUIManager::SetExclusive(CAutoplayUIManager *this, const wchar_t *pszDriveOrDeviceID)
{
  CAutoplayUIManager *v3; // rcx
  int v4; // edi
  _DPA *m_hdpa; // rcx
  int v6; // esi
  int v7; // ebx
  CAutoplayUIData *Ptr; // rbp
  CAutoplayDialog *pAutoPlayDialog; // rcx

  EnterCriticalSection(&g_AutoplayUIManager._csUIData);
  v4 = -2147024713;
  if ( !g_AutoplayUIManager._szExclusiveDriveOrDeviceID[0] )
  {
    v4 = CAutoplayUIManager::_EnsureDPA(v3);
    if ( v4 >= 0 )
    {
      v4 = StringCchCopyW(g_AutoplayUIManager._szExclusiveDriveOrDeviceID, 0x104uLL, pszDriveOrDeviceID);
      if ( v4 >= 0 )
      {
        m_hdpa = g_AutoplayUIManager._cdpaUIData.m_hdpa;
        v6 = g_AutoplayUIManager._cdpaUIData.m_hdpa ? g_AutoplayUIManager._cdpaUIData.m_hdpa->cp : 0;
        v7 = 0;
        if ( v6 > 0 )
        {
          while ( 1 )
          {
            Ptr = (CAutoplayUIData *)g_pfn_DPA_GetPtr(m_hdpa, v7);
            if ( StrCmpIW(Ptr->szDriveOrDeviceID, pszDriveOrDeviceID) )
            {
              pAutoPlayDialog = Ptr->_pAutoPlayDialog;
              if ( pAutoPlayDialog )
                PostMessageW(pAutoPlayDialog->_hwndFrame, 0x111u, 2uLL, 0LL);
              CAutoplayUIData::Release(Ptr);
              g_pfn_DPA_DeletePtr(g_AutoplayUIManager._cdpaUIData.m_hdpa, v7--);
              --v6;
            }
            if ( ++v7 >= v6 )
              break;
            m_hdpa = g_AutoplayUIManager._cdpaUIData.m_hdpa;
          }
        }
      }
    }
  }
  LeaveCriticalSection(&g_AutoplayUIManager._csUIData);
  return (unsigned int)v4;
}

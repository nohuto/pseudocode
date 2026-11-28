/*
 * XREFs of ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x1801E5340
 * Callers:
 *     ?ThreadProc@CAutoplayDialog@@SAKPEAX@Z @ 0x1801E1E60 (-ThreadProc@CAutoplayDialog@@SAKPEAX@Z.c)
 *     ?ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z @ 0x1801E1F30 (-ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800CD660 (DPA_GetPtr.c)
 *     ?Release@CAutoplayUIData@@QEAAKXZ @ 0x1801E5314 (-Release@CAutoplayUIData@@QEAAKXZ.c)
 *     ?_EnsureDPA@CAutoplayUIManager@@AEAAJXZ @ 0x1801E56FC (-_EnsureDPA@CAutoplayUIManager@@AEAAJXZ.c)
 *     DPA_DeletePtr @ 0x1804B78C0 (DPA_DeletePtr.c)
 */

__int64 __fastcall CAutoplayUIManager::RemoveUIData(CAutoplayUIManager *this, const wchar_t *pszDriveOrDeviceID)
{
  CAutoplayUIManager *v3; // rcx
  int v4; // esi
  _DPA *m_hdpa; // rcx
  int v6; // edi
  int v7; // ebx
  CAutoplayUIData *Ptr; // r14

  EnterCriticalSection(&g_AutoplayUIManager._csUIData);
  v4 = CAutoplayUIManager::_EnsureDPA(v3);
  if ( v4 >= 0 )
  {
    if ( !StrCmpIW(pszDriveOrDeviceID, g_AutoplayUIManager._szExclusiveDriveOrDeviceID) )
      g_AutoplayUIManager._szExclusiveDriveOrDeviceID[0] = 0;
    m_hdpa = g_AutoplayUIManager._cdpaUIData.m_hdpa;
    v6 = g_AutoplayUIManager._cdpaUIData.m_hdpa ? g_AutoplayUIManager._cdpaUIData.m_hdpa->cp : 0;
    v7 = 0;
    if ( v6 > 0 )
    {
      while ( 1 )
      {
        Ptr = (CAutoplayUIData *)g_pfn_DPA_GetPtr(m_hdpa, v7);
        if ( !StrCmpIW(Ptr->szDriveOrDeviceID, pszDriveOrDeviceID) )
          break;
        if ( ++v7 >= v6 )
          goto LABEL_12;
        m_hdpa = g_AutoplayUIManager._cdpaUIData.m_hdpa;
      }
      CAutoplayUIData::Release(Ptr);
      g_pfn_DPA_DeletePtr(g_AutoplayUIManager._cdpaUIData.m_hdpa, v7);
      v4 = 0;
    }
  }
LABEL_12:
  LeaveCriticalSection(&g_AutoplayUIManager._csUIData);
  return (unsigned int)v4;
}

/*
 * XREFs of ?GetCount@CBandIDArray@@UEAAJPEAH@Z @ 0x180075530
 * Callers:
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x18007505C (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandIDArray::GetCount(CBandIDArray *this, int *pcBands)
{
  _DSA *m_hdsa; // r8
  int cItem; // eax

  m_hdsa = this->_dsaZBIDs.m_hdsa;
  cItem = 0;
  if ( m_hdsa )
    cItem = m_hdsa->cItem;
  *pcBands = cItem;
  return 0LL;
}

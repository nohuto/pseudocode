/*
 * XREFs of ?GetAt@CBandIDArray@@UEAAJHPEAW4ZBID@@@Z @ 0x180058D60
 * Callers:
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x1800587D4 (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     DSA_GetItem @ 0x1800AA130 (DSA_GetItem.c)
 */

__int64 __fastcall CBandIDArray::GetAt(CBandIDArray *this, int iBand, ZBID *pzbid)
{
  return DSA_GetItem(this->_dsaZBIDs.m_hdsa, iBand, pzbid) == 0 ? 0x80004005 : 0;
}

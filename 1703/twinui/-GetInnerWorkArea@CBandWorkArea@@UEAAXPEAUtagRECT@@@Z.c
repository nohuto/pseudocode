/*
 * XREFs of ?GetInnerWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z @ 0x180073B30
 * Callers:
 *     ?GetInnerWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z @ 0x180074580 (-GetInnerWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z.c)
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x18007505C (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBandWorkArea::GetInnerWorkArea(CBandWorkArea *this, tagRECT *prcInnerWorkArea)
{
  AcquireSRWLockShared((PSRWLOCK)&this->_rcInnerWorkArea);
  CopyRect(prcInnerWorkArea, (const RECT *)&this->_rwDepsLock);
  ReleaseSRWLockShared((PSRWLOCK)&this->_rcInnerWorkArea);
}

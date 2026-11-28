/*
 * XREFs of ?GetInnerWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z @ 0x18005A0B0
 * Callers:
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x1800587D4 (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 *     ?GetInnerWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z @ 0x1800591C0 (-GetInnerWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBandWorkArea::GetInnerWorkArea(CBandWorkArea *this, tagRECT *prcInnerWorkArea)
{
  AcquireSRWLockShared((PSRWLOCK)&this->_rcOuterWorkArea);
  CopyRect(prcInnerWorkArea, (const RECT *)&this->_zbid);
  ReleaseSRWLockShared((PSRWLOCK)&this->_rcOuterWorkArea);
}

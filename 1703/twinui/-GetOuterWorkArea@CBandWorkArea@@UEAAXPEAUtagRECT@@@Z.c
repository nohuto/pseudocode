/*
 * XREFs of ?GetOuterWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z @ 0x180073D30
 * Callers:
 *     ?GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z @ 0x180074A40 (-GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBandWorkArea::GetOuterWorkArea(CBandWorkArea *this, tagRECT *prcOuterWorkArea)
{
  AcquireSRWLockShared((PSRWLOCK)&this->_rcInnerWorkArea);
  CopyRect(prcOuterWorkArea, (const RECT *)&this->_zbid);
  ReleaseSRWLockShared((PSRWLOCK)&this->_rcInnerWorkArea);
}

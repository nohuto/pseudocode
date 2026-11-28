/*
 * XREFs of ?ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z @ 0x180073E50
 * Callers:
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x180074BD4 (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBandWorkArea::ResetWorkArea(CBandWorkArea *this, const tagRECT *prcOuterWorkArea)
{
  AcquireSRWLockExclusive((PSRWLOCK)&this->_rcInnerWorkArea);
  if ( !EqualRect(prcOuterWorkArea, (const RECT *)&this->_zbid) )
  {
    LOBYTE(this->_rcOuterWorkArea.right) = 1;
    CopyRect((LPRECT)&this->_zbid, prcOuterWorkArea);
    CopyRect((LPRECT)&this->_rwDepsLock, prcOuterWorkArea);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)&this->_rcInnerWorkArea);
  CBandWorkArea::_MakeCalloutsToListeners(
    (CBandWorkArea *)((char *)this - 24),
    prcOuterWorkArea,
    (CGITRegistrationList *)&this->_grlListeners._rgspCallbacks._celem);
}

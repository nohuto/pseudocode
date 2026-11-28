/*
 * XREFs of ?GetOuterWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z @ 0x18005A100
 * Callers:
 *     ?GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z @ 0x180058FF0 (-GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBandWorkArea::GetOuterWorkArea(CBandWorkArea *this, tagRECT *prcOuterWorkArea)
{
  AcquireSRWLockShared((PSRWLOCK)&this->_rcOuterWorkArea);
  CopyRect(
    prcOuterWorkArea,
    (const RECT *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>);
  ReleaseSRWLockShared((PSRWLOCK)&this->_rcOuterWorkArea);
}

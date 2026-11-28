/*
 * XREFs of ?GetOuterWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z @ 0x1800E5350
 * Callers:
 *     ?GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z @ 0x1800E2A30 (-GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBandWorkArea::GetOuterWorkArea(CBandWorkArea *this, struct tagRECT *a2)
{
  AcquireSRWLockShared((PSRWLOCK)this + 10);
  CopyRect(a2, (const RECT *)((char *)this + 40));
  ReleaseSRWLockShared((PSRWLOCK)this + 10);
}

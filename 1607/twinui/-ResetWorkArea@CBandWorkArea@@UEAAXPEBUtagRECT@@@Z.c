/*
 * XREFs of ?ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z @ 0x1800E5470
 * Callers:
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x1800E2F2C (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBandWorkArea::ResetWorkArea(CBandWorkArea *this, const struct tagRECT *a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)this + 10);
  if ( !EqualRect(a2, (const RECT *)((char *)this + 40)) )
  {
    *((_BYTE *)this + 72) = 1;
    CopyRect((LPRECT)((char *)this + 40), a2);
    CopyRect((LPRECT)((char *)this + 56), a2);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
  CBandWorkArea::_MakeCalloutsToListeners((CBandWorkArea *)((char *)this - 24), a2, (RTL_SRWLOCK *)this + 23);
}

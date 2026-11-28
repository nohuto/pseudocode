/*
 * XREFs of ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x180073D80
 * Callers:
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800747D4 (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x18007505C (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x1800735FC (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     ?_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z @ 0x1800738BC (-_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

char __fastcall CBandWorkArea::SetOuterWorkArea(CBandWorkArea *this, tagRECT *prcOuterWorkArea, bool fForceUpdate)
{
  char updated; // si
  BOOL v7; // eax
  bool v8; // bp
  bool v9; // bl
  tagRECT rcEmpty; // [rsp+20h] [rbp-48h] BYREF

  updated = 0;
  AcquireSRWLockExclusive((PSRWLOCK)&this->_rcInnerWorkArea);
  v7 = EqualRect(prcOuterWorkArea, (const RECT *)&this->_zbid);
  v8 = !v7;
  v9 = fForceUpdate || LOBYTE(this->_rcOuterWorkArea.right) || !v7;
  LOBYTE(this->_rcOuterWorkArea.right) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)&this->_rcInnerWorkArea);
  if ( v9 )
  {
    updated = CBandWorkArea::_UpdateWorkArea((CBandWorkArea *)((char *)this - 24), prcOuterWorkArea);
    if ( updated )
    {
      if ( v8 )
      {
        *(_QWORD *)&rcEmpty.left = 0LL;
        *(_QWORD *)&rcEmpty.right = 0LL;
        CBandWorkArea::_MakeCalloutsToListeners(
          (CBandWorkArea *)((char *)this - 24),
          &rcEmpty,
          (CGITRegistrationList *)&this->_grlListeners._rgspCallbacks._celem);
      }
    }
  }
  return updated;
}

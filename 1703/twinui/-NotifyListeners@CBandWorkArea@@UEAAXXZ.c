/*
 * XREFs of ?NotifyListeners@CBandWorkArea@@UEAAXXZ @ 0x180073B80
 * Callers:
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x18007505C (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x1800735FC (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall CBandWorkArea::NotifyListeners(CBandWorkArea *this)
{
  tagRECT rcNewWorkArea; // [rsp+20h] [rbp-28h] BYREF

  AcquireSRWLockShared((PSRWLOCK)&this->_rcInnerWorkArea);
  CopyRect(&rcNewWorkArea, (const RECT *)&this->_rwDepsLock);
  ReleaseSRWLockShared((PSRWLOCK)&this->_rcInnerWorkArea);
  CBandWorkArea::_MakeCalloutsToListeners(
    (CBandWorkArea *)((char *)this - 24),
    &rcNewWorkArea,
    (CGITRegistrationList *)&this->_grlClients._rgspCallbacks._celem);
}

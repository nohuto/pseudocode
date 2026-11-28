/*
 * XREFs of ?GetBandWorkAreaAt@CLayoutManager@@UEAAJ_KPEAPEAUIBandWorkArea@@@Z @ 0x180074440
 * Callers:
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x18007505C (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::GetBandWorkAreaAt(
        CLayoutManager *this,
        unsigned __int64 iBandWorkArea,
        IBandWorkArea **ppBWA)
{
  unsigned int *p_dwGITCookie; // rbp
  IUnknown *ptr; // rax
  unsigned int v8; // esi
  IBandWorkArea *v9; // rbx

  *ppBWA = 0LL;
  p_dwGITCookie = &this->_dwGITCookie;
  AcquireSRWLockShared((PSRWLOCK)&this->_dwGITCookie);
  ptr = this->_spunkDirectSite.ptr_;
  v8 = -2147024809;
  v9 = (IBandWorkArea *)ptr[iBandWorkArea].__vftable;
  if ( v9 )
  {
    v9->AddRef((IUnknown *)ptr[iBandWorkArea].__vftable);
    v8 = 0;
    *ppBWA = v9;
  }
  ReleaseSRWLockShared((PSRWLOCK)p_dwGITCookie);
  return v8;
}

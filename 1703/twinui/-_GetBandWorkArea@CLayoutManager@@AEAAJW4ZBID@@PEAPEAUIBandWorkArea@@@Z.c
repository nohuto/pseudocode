/*
 * XREFs of ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x180074D8C
 * Callers:
 *     ?RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x180074B40 (-RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x180074BD4 (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 *     ?RegisterForSyncLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1802F7CB0 (-RegisterForSyncLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 *     ?RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x1802F7D40 (-RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::_GetBandWorkArea(CLayoutManager *this, ZBID zbid, IBandWorkArea **ppBWA)
{
  unsigned __int64 v6; // rbx
  int v7; // edi
  IBandWorkArea *ptr; // rcx
  Microsoft::WRL::ComPtr<IBandWorkArea> *parray; // rax
  IBandWorkArea *v11; // rdi
  Microsoft::WRL::ComPtr<IBandWorkArea> spCur; // [rsp+40h] [rbp+8h] BYREF

  *ppBWA = 0LL;
  AcquireSRWLockShared(&this->_rwBandWorkAreas.m_SRWLock);
  v6 = 0LL;
  v7 = -2147024809;
  do
  {
    if ( v6 >= this->_rgWorkAreas._celem )
      break;
    ptr = this->_rgWorkAreas._parray[v6].ptr_;
    if ( ptr->GetBandID(ptr) == zbid )
    {
      parray = this->_rgWorkAreas._parray;
      v11 = parray[v6].ptr_;
      if ( v11 )
        v11->AddRef(parray[v6].ptr_);
      spCur.ptr_ = 0LL;
      *ppBWA = v11;
      v7 = 0;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCur);
    }
    ++v6;
  }
  while ( v7 < 0 );
  ReleaseSRWLockShared(&this->_rwBandWorkAreas.m_SRWLock);
  return (unsigned int)v7;
}

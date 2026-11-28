/*
 * XREFs of ?ShutdownServices@CImmersiveMonitorManager@@EEAAJPEAUIProfferService@@@Z @ 0x180310A10
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800CD660 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     DPA_DestroyCallback @ 0x1804B79D0 (DPA_DestroyCallback.c)
 */

__int64 __fastcall CImmersiveMonitorManager::ShutdownServices(
        CImmersiveMonitorManager *this,
        IProfferService *pProfferService)
{
  UINT_PTR celem; // rdx
  int i; // edi
  _DWORD *v6; // rax
  _QWORD **Ptr; // rax
  Microsoft::WRL::ComPtr<IGITCookieObject> *parrayT; // rcx
  IGITCookieObject *v9; // rcx
  _DPA *v10; // rcx

  CImmersiveMonitorManager::_s_wpMonitorManager = 0LL;
  celem = this->_displayChangeListeners._rgspCallbacks._celem;
  if ( celem )
  {
    KillTimer(0LL, celem);
    this->_displayChangeListeners._rgspCallbacks._celem = 0LL;
  }
  AcquireSRWLockExclusive(&g_MMLock);
  for ( i = 0; ; ++i )
  {
    v6 = *(_DWORD **)&this->gap80;
    if ( v6 )
      LODWORD(v6) = *v6;
    if ( i >= (int)v6 )
      break;
    Ptr = (_QWORD **)g_pfn_DPA_GetPtr(*(_DPA **)&this->gap80, i);
    (*(void (__fastcall **)(_QWORD *))(*Ptr[2] + 216LL))(Ptr[2]);
  }
  ReleaseSRWLockExclusive(&g_MMLock);
  parrayT = this->_displayChangeListeners._rgspCallbacks._parrayT;
  if ( parrayT )
  {
    v9 = parrayT->ptr_;
    if ( v9 )
      v9->__vftable[5].Release(v9);
    AcquireSRWLockExclusive(&g_MMLock);
    IUnknown_SetSite(this->_displayChangeListeners._rgspCallbacks._parrayT->ptr_, 0LL);
    this->_displayChangeListeners._rgspCallbacks._parrayT[1].ptr_ = 0LL;
    v10 = *(_DPA **)&this->gap80;
    if ( v10 )
    {
      g_pfn_DPA_DestroyCallback(v10, (int (__fastcall *)(void *, void *))DPA_DeleteCB<ImmersiveMonitorInfo>, 0LL);
      *(_QWORD *)&this->gap80 = 0LL;
    }
    *(_BYTE *)&this->_displayChangeListeners._lock.0 = 0;
    ReleaseSRWLockExclusive(&g_MMLock);
  }
  return ((__int64 (__fastcall *)(IProfferService *, _QWORD))pProfferService->RevokeService)(
           pProfferService,
           LODWORD(this->_cs.DebugInfo));
}

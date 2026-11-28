/*
 * XREFs of ?IsEqualNoLock@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x18015D320
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitor::IsEqualNoLock(CImmersiveMonitor *this, IImmersiveMonitor *pMonitor, int *pfEqual)
{
  int v6; // edi
  unsigned int identity; // [rsp+58h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorInternal> spMonitorInternal; // [rsp+60h] [rbp+18h] BYREF

  v6 = 0;
  *pfEqual = 0;
  spMonitorInternal.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMonitorInternal);
  if ( pMonitor->QueryInterface(pMonitor, &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1, (void **)&spMonitorInternal) >= 0
    && spMonitorInternal.ptr_->GetIdentityNoLock(spMonitorInternal.ptr_, &identity) >= 0 )
  {
    LOBYTE(v6) = LODWORD(this->_spunkDirectSite.ptr_[1].__vftable) == identity;
    *pfEqual = v6;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMonitorInternal);
  return 0LL;
}

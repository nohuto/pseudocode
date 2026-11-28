/*
 * XREFs of ?TearDownSystems@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B0EC4
 * Callers:
 *     ??1CSevilleManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B05A0 (--1CSevilleManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Disable@CSevilleManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B0A48 (-Disable@CSevilleManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??R?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics@Microsoft@@@Z @ 0x1800B0738 (--R-$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WAIT@@@Z @ 0x1800B118C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSevilleManager::TearDownSystems(Microsoft::Diagnostics::CSevilleManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  unsigned int v3; // eax
  unsigned int v4; // eax
  __int64 v5; // rcx
  __int64 (__fastcall ***v6)(_QWORD, __int64); // rdx
  __int64 (__fastcall ***v7)(_QWORD, __int64); // rdx

  v2 = (Microsoft::Diagnostics::CSevilleManager *)((char *)this + 408);
  v3 = _Mtx_lock((Microsoft::Diagnostics::CSevilleManager *)((char *)this + 408));
  std::_Check_C_return(v3);
  *((_BYTE *)this + 488) = 1;
  v4 = _Mtx_unlock(v2);
  std::_Check_C_return(v4);
  wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,0,std::nullptr_t>>::reset(
    (char *)this + 368,
    0LL);
  v5 = *((_QWORD *)this + 62);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    WaitForSingleObject(*((HANDLE *)this + 63), 0xFFFFFFFF);
  }
  v6 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 62);
  *((_QWORD *)this + 62) = 0LL;
  if ( v6 )
    std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(v5, v6);
  v7 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 44);
  *((_QWORD *)this + 44) = 0LL;
  if ( v7 )
    std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(v5, v7);
}

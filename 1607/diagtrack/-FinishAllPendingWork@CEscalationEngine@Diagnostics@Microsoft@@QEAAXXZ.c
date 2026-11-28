/*
 * XREFs of ?FinishAllPendingWork@CEscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800CB4E0
 * Callers:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180097008 (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x180040300 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 *     ?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAXPEAU_TP_WORK@@@Z @ 0x180040358 (-Destroy@-$DestroyThreadPoolWork@$0A@@details@wil@@SAXPEAU_TP_WORK@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CEscalationEngine::FinishAllPendingWork(void **this)
{
  _TP_WORK *v2; // rbx
  unsigned int v3; // eax
  void *v4; // rcx
  __int64 *v5; // rdi
  char *v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]
  _TP_WORK *v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  v8 = 0LL;
  v6 = (char *)(this + 18);
  v3 = _Mtx_lock((_Mtx_t)(this + 18));
  std::_Check_C_return(v3);
  v4 = *this;
  v7 = 1;
  SetEvent(v4);
  v5 = (__int64 *)(this + 12);
  if ( &v8 != (_TP_WORK **)v5 )
  {
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>::reset(
      (__int64 *)&v8,
      *v5);
    *v5 = 0LL;
    v2 = v8;
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v6);
  if ( v2 )
    wil::details::DestroyThreadPoolWork<0>::Destroy(v2);
}

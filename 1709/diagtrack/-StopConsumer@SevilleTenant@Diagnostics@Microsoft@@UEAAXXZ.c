/*
 * XREFs of ?StopConsumer@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180141D30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z @ 0x180033778 (-WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z.c)
 *     ??R?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWConsumer@Diagnostics@Microsoft@@@Z @ 0x1801892D4 (--R-$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWConsumer@Diagnostics@M.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SevilleTenant::StopConsumer(Microsoft::Diagnostics::SevilleTenant *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // eax
  _Mtx_t v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]

  v2 = (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 496);
  v3 = _Mtx_lock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 496));
  if ( v3 )
    std::_Throw_C_error(v3);
  *((_BYTE *)this + 576) = 1;
  v4 = _Mtx_unlock(v2);
  if ( v4 )
    std::_Throw_C_error(v4);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v8,
    (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 584));
  v5 = *((_QWORD *)this + 83);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    Microsoft::Diagnostics::Utils::Os::WaitForSingleObject(*((void **)this + 84), 0xFFFFFFFF, 0x800705B4);
  }
  v6 = *((_QWORD *)this + 83);
  *((_QWORD *)this + 83) = 0LL;
  if ( v6 )
    std::default_delete<Microsoft::Diagnostics::ETWConsumer>::operator()(v5);
  if ( v9 )
  {
    v7 = _Mtx_unlock(v8);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
  Microsoft::Diagnostics::HeartBeat::NotifyRealtimeSessionStopped((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 120));
}

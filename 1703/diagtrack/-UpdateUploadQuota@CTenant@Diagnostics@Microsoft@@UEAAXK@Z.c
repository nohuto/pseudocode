/*
 * XREFs of ?UpdateUploadQuota@CTenant@Diagnostics@Microsoft@@UEAAXK@Z @ 0x1801608B0
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics@Microsoft@@@Z @ 0x180006530 (--R-$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?SetUploadQuota@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800D8BD8 (-SetUploadQuota@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CTenant::UpdateUploadQuota(
        Microsoft::Diagnostics::CTenant *this,
        unsigned int a2)
{
  __int64 v2; // rsi
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  __int64 v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, __int64); // rdx
  int v8; // eax

  v2 = a2;
  v4 = (Microsoft::Diagnostics::CTenant *)((char *)this + 8);
  v5 = _Mtx_lock((Microsoft::Diagnostics::CTenant *)((char *)this + 8));
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( (_DWORD)v2 == -1 )
  {
    v7 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = 0LL;
    if ( v7 )
      std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(v6, v7);
  }
  else
  {
    *((_DWORD *)this + 22) = v2;
    Microsoft::Diagnostics::CBandwidthMonitor::SetUploadQuota(
      *((Microsoft::Diagnostics::CBandwidthMonitor **)this + 14),
      v2);
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::CTenant *))(*(_QWORD *)this + 48LL))(this);
  v8 = _Mtx_unlock(v4);
  if ( v8 )
    std::_Throw_C_error(v8);
}

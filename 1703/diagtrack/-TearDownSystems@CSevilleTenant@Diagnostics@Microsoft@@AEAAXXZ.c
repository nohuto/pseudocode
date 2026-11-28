/*
 * XREFs of ?TearDownSystems@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801638C4
 * Callers:
 *     ??1CSevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180162E18 (--1CSevilleTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Disable@CSevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180163320 (-Disable@CSevilleTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??R?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics@Microsoft@@@Z @ 0x180006530 (--R-$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::CSevilleTenant::TearDownSystems(Microsoft::Diagnostics::CSevilleTenant *this)
{
  __int64 v2; // rcx
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rdx

  (*(void (__fastcall **)(Microsoft::Diagnostics::CSevilleTenant *))(*(_QWORD *)this + 56LL))(this);
  v3 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v3 )
    std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(v2, v3);
}

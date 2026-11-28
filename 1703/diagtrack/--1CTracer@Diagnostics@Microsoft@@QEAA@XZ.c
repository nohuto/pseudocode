/*
 * XREFs of ??1CTracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801516FC
 * Callers:
 *     _Microsoft::Diagnostics::CTraceSlot::CTraceSlot_::_1_::dtor$7 @ 0x18008A901 (_Microsoft--Diagnostics--CTraceSlot--CTraceSlot_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CTraceSlot::CTraceSlot_::_1_::dtor$9 @ 0x18008A920 (_Microsoft--Diagnostics--CTraceSlot--CTraceSlot_--_1_--dtor$9.c)
 *     ??1CTraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801456B0 (--1CTraceSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180002678 (--1-$com_ptr_t@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@Uerr_exception.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18000EC90 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::CTracer::~CTracer(Microsoft::Diagnostics::CTracer *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  if ( *((_QWORD *)this + 9) && *((_QWORD *)this + 10) && !*((_BYTE *)this + 65) && !*((_BYTE *)this + 66) )
    Microsoft::Diagnostics::CTracer::CancelTracing(this, 1);
  wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)this + 11);
  v2 = *((_QWORD *)this + 10);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *((_QWORD *)this + 9);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  std::wstring::_Tidy_deallocate_only((__int64)this + 32);
  std::wstring::_Tidy_deallocate_only((__int64)this);
}

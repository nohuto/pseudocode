/*
 * XREFs of _std::shared_ptr_Microsoft::Diagnostics::IConsumer_::_Resetp_Microsoft::Diagnostics::CETWConsumer_std::default_delete_Microsoft::Diagnostics::CETWConsumer____::_1_::catch$3 @ 0x1800942E3
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics@Microsoft@@@Z @ 0x180006530 (--R-$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::shared_ptr_Microsoft::Diagnostics::IConsumer_::_Resetp_Microsoft::Diagnostics::CETWConsumer_std::default_delete_Microsoft::Diagnostics::CETWConsumer____::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(
    a1,
    *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 72));
  throw;
}

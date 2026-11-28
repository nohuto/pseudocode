/*
 * XREFs of _std::shared_ptr_Microsoft::Diagnostics::IConsumer_::_Resetp_Microsoft::Diagnostics::CETWConsumer_std::default_delete_Microsoft::Diagnostics::CETWConsumer____::_1_::catch$0 @ 0x18005C040
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800518A0 (_CxxThrowException_0.c)
 *     ??R?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics@Microsoft@@@Z @ 0x1800B0738 (--R-$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics.c)
 */

void __fastcall __noreturn std::shared_ptr_Microsoft::Diagnostics::IConsumer_::_Resetp_Microsoft::Diagnostics::CETWConsumer_std::default_delete_Microsoft::Diagnostics::CETWConsumer____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(a1, *(_QWORD *)(a2 + 72));
  throw;
}

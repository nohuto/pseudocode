/*
 * XREFs of _std::shared_ptr_CHttpRequest_::_Resetp_CHttpRequest_std::default_delete_CHttpRequest____::_1_::catch$3 @ 0x18007AA2D
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??R?$default_delete@VCHttpRequest@@@std@@QEBAXPEAVCHttpRequest@@@Z @ 0x180050874 (--R-$default_delete@VCHttpRequest@@@std@@QEBAXPEAVCHttpRequest@@@Z.c)
 */

void __fastcall __noreturn std::shared_ptr_CHttpRequest_::_Resetp_CHttpRequest_std::default_delete_CHttpRequest____::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  std::default_delete<CHttpRequest>::operator()(a1, *(CHttpRequest **)(a2 + 72));
  throw;
}

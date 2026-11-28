/*
 * XREFs of ??1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ @ 0x1804B4974
 * Callers:
 *     _lambda_3a83f108c6f5576e1e6a9adad3059b59_::__lambda_3a83f108c6f5576e1e6a9adad3059b59_ @ 0x1804B467C (_lambda_3a83f108c6f5576e1e6a9adad3059b59_--__lambda_3a83f108c6f5576e1e6a9adad3059b59_.c)
 *     __lambda_3a83f108c6f5576e1e6a9adad3059b59_::__lambda_3a83f108c6f5576e1e6a9adad3059b59__::_1_::dtor$2 @ 0x1804B46CF (__lambda_3a83f108c6f5576e1e6a9adad3059b59_--__lambda_3a83f108c6f5576e1e6a9adad3059b_ea_1804B46CF.c)
 *     _lambda_5ecc9535661ce46ce975ee30c6bb68d3_::__lambda_5ecc9535661ce46ce975ee30c6bb68d3_ @ 0x1804B46E8 (_lambda_5ecc9535661ce46ce975ee30c6bb68d3_--__lambda_5ecc9535661ce46ce975ee30c6bb68d3_.c)
 *     __lambda_5ecc9535661ce46ce975ee30c6bb68d3_::__lambda_5ecc9535661ce46ce975ee30c6bb68d3__::_1_::dtor$2 @ 0x1804B4740 (__lambda_5ecc9535661ce46ce975ee30c6bb68d3_--__lambda_5ecc9535661ce46ce975ee30c6bb68_ea_1804B4740.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x1804BCA34 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     _ClickNote::TakeScreenshotHelper_::_1_::dtor$0 @ 0x1804BCEF5 (_ClickNote--TakeScreenshotHelper_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1804B53E8 (-Destroy@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 */

void __fastcall ClickNoteLogTelemetry::Screenshot::~Screenshot(ClickNoteLogTelemetry::Screenshot *this)
{
  *(_QWORD *)this = &ClickNoteLogTelemetry::Screenshot::`vftable';
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

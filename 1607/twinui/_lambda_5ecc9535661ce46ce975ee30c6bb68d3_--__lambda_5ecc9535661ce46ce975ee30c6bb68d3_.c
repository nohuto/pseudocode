/*
 * XREFs of _lambda_5ecc9535661ce46ce975ee30c6bb68d3_::__lambda_5ecc9535661ce46ce975ee30c6bb68d3_ @ 0x1804B46E8
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_5ecc9535661ce46ce975ee30c6bb68d3_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804B4F30 (--_E-$CTaskWrapper@V_lambda_5ecc9535661ce46ce975ee30c6bb68d3_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5ecc9535661ce46ce975ee30c6bb68d3___::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1804B4F86 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5ecc9535661ce46ce975ee30c6bb6_ea_1804B4F86.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x1804BCA34 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     _ClickNote::TakeScreenshotHelper_::_1_::dtor$7 @ 0x1804BCF55 (_ClickNote--TakeScreenshotHelper_--_1_--dtor$7.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ @ 0x1804B4974 (--1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_5ecc9535661ce46ce975ee30c6bb68d3_::__lambda_5ecc9535661ce46ce975ee30c6bb68d3_(__int64 a1)
{
  ClickNoteLogTelemetry::Screenshot::~Screenshot((ClickNoteLogTelemetry::Screenshot *)(a1 + 72));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 40);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 8);
}

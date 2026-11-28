/*
 * XREFs of _lambda_3a83f108c6f5576e1e6a9adad3059b59_::__lambda_3a83f108c6f5576e1e6a9adad3059b59_ @ 0x1804B467C
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_3a83f108c6f5576e1e6a9adad3059b59_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804B4EC0 (--_G-$CTaskWrapper@V_lambda_3a83f108c6f5576e1e6a9adad3059b59_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3a83f108c6f5576e1e6a9adad3059b59___::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1804B4F16 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3a83f108c6f5576e1e6a9adad3059_ea_1804B4F16.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x1804BCA34 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     _ClickNote::TakeScreenshotHelper_::_1_::dtor$6 @ 0x1804BCF3D (_ClickNote--TakeScreenshotHelper_--_1_--dtor$6.c)
 *     _ClickNote::TakeScreenshotHelper_::_1_::dtor$8 @ 0x1804BCF6D (_ClickNote--TakeScreenshotHelper_--_1_--dtor$8.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ @ 0x1804B4974 (--1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_3a83f108c6f5576e1e6a9adad3059b59_::__lambda_3a83f108c6f5576e1e6a9adad3059b59_(__int64 a1)
{
  ClickNoteLogTelemetry::Screenshot::~Screenshot((ClickNoteLogTelemetry::Screenshot *)(a1 + 64));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
}

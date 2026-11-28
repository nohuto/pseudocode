/*
 * XREFs of _lambda_f46f9a56bbb4479dec5c593822765b97_::__lambda_f46f9a56bbb4479dec5c593822765b97_ @ 0x1804B4758
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_f46f9a56bbb4479dec5c593822765b97_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804B4FA0 (--_G-$CTaskWrapper@V_lambda_f46f9a56bbb4479dec5c593822765b97_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f46f9a56bbb4479dec5c593822765b97___::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1804B4FF6 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f46f9a56bbb4479dec5c593822765_ea_1804B4FF6.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x1804BB4D0 (-Launch@ClickNote@@UEAAJXZ.c)
 *     _ClickNote::Launch_::_1_::dtor$4 @ 0x1804BB86F (_ClickNote--Launch_--_1_--dtor$4.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1Launched@ClickNoteLogTelemetry@@QEAA@XZ @ 0x1804B491C (--1Launched@ClickNoteLogTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_f46f9a56bbb4479dec5c593822765b97_::__lambda_f46f9a56bbb4479dec5c593822765b97_(__int64 a1)
{
  ClickNoteLogTelemetry::Launched::~Launched((ClickNoteLogTelemetry::Launched *)(a1 + 64));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
}

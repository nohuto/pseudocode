/*
 * XREFs of _lambda_4be4bd507d9b73f8e630e8845dd78e6f_::__lambda_4be4bd507d9b73f8e630e8845dd78e6f_ @ 0x1803CCAAC
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_4be4bd507d9b73f8e630e8845dd78e6f_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803CD190 (--_G-$CTaskWrapper@V_lambda_4be4bd507d9b73f8e630e8845dd78e6f_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x1803D3570 (-Launch@ClickNote@@UEAAJXZ.c)
 *     _ClickNote::Launch_::_1_::dtor$4 @ 0x1803D390F (_ClickNote--Launch_--_1_--dtor$4.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1Launched@ClickNoteLogTelemetry@@QEAA@XZ @ 0x1803CCB58 (--1Launched@ClickNoteLogTelemetry@@QEAA@XZ.c)
 */

void __fastcall lambda_4be4bd507d9b73f8e630e8845dd78e6f_::__lambda_4be4bd507d9b73f8e630e8845dd78e6f_(__int64 a1)
{
  ClickNoteLogTelemetry::Launched::~Launched((ClickNoteLogTelemetry::Launched *)(a1 + 64));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(a1 + 32));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)a1);
}

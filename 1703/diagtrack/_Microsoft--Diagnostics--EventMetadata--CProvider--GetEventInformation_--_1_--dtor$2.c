/*
 * XREFs of _Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor$2 @ 0x18009145E
 * Callers:
 *     <none>
 * Callees:
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18007A6B0 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  is_mul_ok(*(_QWORD *)(a2 + 240), 0x10uLL);
  operator delete[](*(void **)(a2 + 56));
}

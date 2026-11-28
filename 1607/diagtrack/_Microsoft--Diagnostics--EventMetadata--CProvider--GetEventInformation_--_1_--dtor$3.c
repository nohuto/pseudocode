/*
 * XREFs of _Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor$3 @ 0x18010AC0E
 * Callers:
 *     <none>
 * Callees:
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180052810 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  is_mul_ok(*(_QWORD *)(a2 + 240), 0x40uLL);
  operator delete[](*(void **)(a2 + 56));
}

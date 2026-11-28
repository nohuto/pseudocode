/*
 * XREFs of ??1?$Optional@VFilterDriver@NetSetup2@@@details@NetSetup2@@QEAA@XZ @ 0x180111490
 * Callers:
 *     _Microsoft::Diagnostics::AlternativeSlot::StartSlotTrace_::_1_::dtor$4 @ 0x180113A40 (_Microsoft--Diagnostics--AlternativeSlot--StartSlotTrace_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AlternativeSlot::StopSlotTrace_::_1_::dtor$2 @ 0x180114193 (_Microsoft--Diagnostics--AlternativeSlot--StopSlotTrace_--_1_--dtor$2.c)
 * Callees:
 *     ??_G?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAXI@Z @ 0x18011177C (--_G-$vector@VProperty@NetSetup2@@V-$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall NetSetup2::details::Optional<NetSetup2::FilterDriver>::~Optional<NetSetup2::FilterDriver>(
        __int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    v2 = *(void **)(a1 + 8);
    if ( v2 )
      result = std::vector<NetSetup2::Property>::`scalar deleting destructor'(v2);
    *(_BYTE *)(a1 + 40) = 0;
  }
  return result;
}

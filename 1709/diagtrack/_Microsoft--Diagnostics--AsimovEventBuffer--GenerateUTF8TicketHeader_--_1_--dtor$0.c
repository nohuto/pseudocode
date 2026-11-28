/*
 * XREFs of _Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader_::_1_::dtor$0 @ 0x180044740
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x180004A20 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::string::~string(*(_QWORD *)(a2 + 48));
  }
}

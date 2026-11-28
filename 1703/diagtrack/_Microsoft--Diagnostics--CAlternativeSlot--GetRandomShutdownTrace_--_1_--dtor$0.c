/*
 * XREFs of _Microsoft::Diagnostics::CAlternativeSlot::GetRandomShutdownTrace_::_1_::dtor$0 @ 0x180148D9F
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800C96C0 (--1-$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAlternativeSlot::GetRandomShutdownTrace_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::shared_ptr<Microsoft::Diagnostics::CAgentTransport>::~shared_ptr<Microsoft::Diagnostics::CAgentTransport>(*(_QWORD **)(a2 + 64));
  }
}

/*
 * XREFs of _Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByPath_::_1_::dtor$4 @ 0x180106BEB
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800C96C0 (--1-$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByPath_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::shared_ptr<Microsoft::Diagnostics::CAgentTransport>::~shared_ptr<Microsoft::Diagnostics::CAgentTransport>(*(_QWORD **)(a2 + 80));
  }
}

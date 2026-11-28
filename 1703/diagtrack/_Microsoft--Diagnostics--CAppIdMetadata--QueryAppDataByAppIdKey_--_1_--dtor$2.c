/*
 * XREFs of _Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByAppIdKey_::_1_::dtor$2 @ 0x18008E9CC
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800C96C0 (--1-$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByAppIdKey_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::shared_ptr<Microsoft::Diagnostics::CAgentTransport>::~shared_ptr<Microsoft::Diagnostics::CAgentTransport>(*(void **)(a2 + 104));
  }
}

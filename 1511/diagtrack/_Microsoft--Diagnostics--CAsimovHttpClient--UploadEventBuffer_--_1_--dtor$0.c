/*
 * XREFs of _Microsoft::Diagnostics::CAsimovHttpClient::UploadEventBuffer_::_1_::dtor$0 @ 0x1800D71EC
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VCDualPropertyFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180080550 (--1-$shared_ptr@VCDualPropertyFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovHttpClient::UploadEventBuffer_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    std::shared_ptr<Microsoft::Diagnostics::CDualPropertyFilter>::~shared_ptr<Microsoft::Diagnostics::CDualPropertyFilter>(
      *(_QWORD **)(a2 + 160),
      a2);
  }
}

/*
 * XREFs of _Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByAppIdKey_::_1_::dtor$2 @ 0x1800B36B9
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007CBF0 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByAppIdKey_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(*(_QWORD **)(a2 + 104));
  }
}

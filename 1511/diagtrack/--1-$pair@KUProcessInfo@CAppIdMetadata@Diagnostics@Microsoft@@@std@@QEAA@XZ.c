/*
 * XREFs of ??1?$pair@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800DD19C
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdMetadata::AddProcess_::_1_::dtor$4 @ 0x180092D64 (_Microsoft--Diagnostics--CAppIdMetadata--AddProcess_--_1_--dtor$4.c)
 *     _std::make_pair_unsigned_long_const_&___ptr64_Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo_const_&___ptr64__::_1_::dtor$0 @ 0x180092E85 (_std--make_pair_unsigned_long_const_-___ptr64_Microsoft--Diagnostics--CAppIdMetadata--ProcessInf.c)
 *     _std::make_pair_unsigned_long_const_&___ptr64_Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo_const_&___ptr64__::_1_::dtor$1 @ 0x180092E91 (_std--make_pair_unsigned_long_const_-___ptr64_Microsoft--Diagnostics--CAppIdMetadat_ea_180092E91.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>::~pair<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>(
        __int64 a1)
{
  Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo::~ProcessInfo((void **)(a1 + 8));
}

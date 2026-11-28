/*
 * XREFs of _CUpdateSearcher::StartSearch_::_1_::dtor$9 @ 0x180247E09
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CUpdateSearcher::StartSearch_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  ReaderWriterLock::ScopedWrite::~ScopedWrite((PSRWLOCK *)(a2 + 48));
}

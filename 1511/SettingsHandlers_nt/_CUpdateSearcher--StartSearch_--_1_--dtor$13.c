/*
 * XREFs of _CUpdateSearcher::StartSearch_::_1_::dtor$13 @ 0x1802337DF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CUpdateSearcher::StartSearch_::_1_::dtor_13(__int64 a1, __int64 a2)
{
  ReaderWriterLock::ScopedWrite::~ScopedWrite((PSRWLOCK *)(a2 + 64));
}

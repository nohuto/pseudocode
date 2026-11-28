/*
 * XREFs of _CUpdateSearcher::StartSearch_::_1_::dtor$8 @ 0x1802337EB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CUpdateSearcher::StartSearch_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  ReaderWriterLock::ScopedWrite::~ScopedWrite((PSRWLOCK *)(a2 + 64));
}

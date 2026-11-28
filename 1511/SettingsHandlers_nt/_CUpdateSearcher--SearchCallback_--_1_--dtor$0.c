/*
 * XREFs of _CUpdateSearcher::SearchCallback_::_1_::dtor$0 @ 0x180233421
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CUpdateSearcher::SearchCallback_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  ReaderWriterLock::ScopedWrite::~ScopedWrite((PSRWLOCK *)(a2 + 48));
}

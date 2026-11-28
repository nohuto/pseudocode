/*
 * XREFs of _CDataDeployment::WUSearchCompleted_CB_::_1_::dtor$0 @ 0x1801FD33A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDataDeployment::WUSearchCompleted_CB_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  ReaderWriterLock::ScopedRead::~ScopedRead((PSRWLOCK *)(a2 + 40));
}

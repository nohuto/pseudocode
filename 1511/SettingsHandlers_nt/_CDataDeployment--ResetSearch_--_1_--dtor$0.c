/*
 * XREFs of _CDataDeployment::ResetSearch_::_1_::dtor$0 @ 0x18022A0DC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDataDeployment::ResetSearch_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  ReaderWriterLock::ScopedWrite::~ScopedWrite((PSRWLOCK *)(a2 + 64));
}

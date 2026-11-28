/*
 * XREFs of _CDataDeployment::_CDataDeployment_::_1_::dtor$3 @ 0x18023F54C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDataDeployment::_CDataDeployment_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  ReaderWriterLock::ScopedWrite::~ScopedWrite((ReaderWriterLock::ScopedWrite *)(a2 + 72));
}

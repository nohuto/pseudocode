/*
 * XREFs of _Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport_::_1_::dtor$0 @ 0x1800A9B94
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport_::_1_::dtor_0()
{
  __int64 result; // rax

  result = dword_1801CF708 & 0xFFFFFFFE;
  dword_1801CF708 &= ~1u;
  return result;
}

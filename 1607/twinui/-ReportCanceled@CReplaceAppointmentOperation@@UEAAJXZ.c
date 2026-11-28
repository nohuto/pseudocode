/*
 * XREFs of ?ReportCanceled@CReplaceAppointmentOperation@@UEAAJXZ @ 0x1802B4E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CReplaceAppointmentOperation::ReportCanceled(HSTRING *this)
{
  PCWSTR StringRawBuffer; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(this[11], 0LL);
  WinSqmSetString(0LL, 11613LL, StringRawBuffer);
  WinSqmSetDWORD(0LL, 11706LL, 1LL);
  return CReplaceAppointmentOperation::_CompleteAction((CReplaceAppointmentOperation *)this);
}

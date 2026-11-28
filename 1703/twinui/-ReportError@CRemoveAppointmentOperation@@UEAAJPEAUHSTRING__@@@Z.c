/*
 * XREFs of ?ReportError@CRemoveAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x1801AE500
 * Callers:
 *     <none>
 * Callees:
 *     Template_z @ 0x180043A58 (Template_z.c)
 */

HRESULT __fastcall CRemoveAppointmentOperation::ReportError(CRemoveAppointmentOperation *this, HSTRING hstrError)
{
  PCWSTR StringRawBuffer; // rax
  const wchar_t *v5; // rax
  unsigned __int64 v6; // rcx

  StringRawBuffer = WindowsGetStringRawBuffer(this->_strSourcePackageFamilyName._hstring, 0LL);
  WinSqmSetString(0LL, 11613LL, StringRawBuffer);
  WinSqmSetDWORD(0LL, 11616LL, 2LL);
  if ( SLOBYTE(Microsoft_Windows_Immersive_ShellEnableBits[0]) < 0 )
  {
    v5 = WindowsGetStringRawBuffer(hstrError, 0LL);
    Template_z(v6, &AppointmentActions_RemoveAppointmentFailure, v5);
  }
  return CRemoveAppointmentOperation::_CompleteAction(this, 0);
}

/*
 * XREFs of ?SetPresentedWindow@CApplicationFrameWrapper@@UEAAJPEAUHWND__@@@Z @ 0x1800BDD60
 * Callers:
 *     _lambda_d35a0e15bbf58557e3fe6c34032e0c84_::operator() @ 0x1800B5ED4 (_lambda_d35a0e15bbf58557e3fe6c34032e0c84_--operator().c)
 *     _lambda_1ddcfea27a64c1cf8a22e2946f1c72bb_::operator() @ 0x18018732C (_lambda_1ddcfea27a64c1cf8a22e2946f1c72bb_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationFrameWrapper::SetPresentedWindow(CApplicationFrameWrapper *this, HWND a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 10) + 48LL))(*((_QWORD *)this + 10), a2);
}

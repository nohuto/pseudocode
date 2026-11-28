/*
 * XREFs of ?HasFocusIO@CAppInstanceView@@UEAAJXZ @ 0x180344110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::HasFocusIO(CAppInstanceView *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this->_fHostedApplicationTerminated + 32LL))(*(_QWORD *)&this->_fHostedApplicationTerminated);
}

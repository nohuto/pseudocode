/*
 * XREFs of ??_GCWakeFlyoutController@@IEAAPEAXI@Z @ 0x18048A8BC
 * Callers:
 *     ?Attach@CWakeFlyoutController@@SAJPEAVElement@DirectUI@@PEAUIWakeUI@@PEAUIWakeUIEvents@@@Z @ 0x18048AA30 (-Attach@CWakeFlyoutController@@SAJPEAVElement@DirectUI@@PEAUIWakeUI@@PEAUIWakeUIEvents@@@Z.c)
 *     ?OnListenerDetach@CWakeFlyoutController@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18048ADF0 (-OnListenerDetach@CWakeFlyoutController@@UEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CWakeFlyoutController *__fastcall CWakeFlyoutController::`scalar deleting destructor'(CWakeFlyoutController *this)
{
  void (__fastcall ***v1)(_QWORD); // rdi
  __int64 v3; // rdi

  v1 = (void (__fastcall ***)(_QWORD))*((_QWORD *)this + 2);
  *(_QWORD *)this = &CWakeFlyoutController::`vftable';
  (**v1)(v1);
  v3 = *((_QWORD *)this + 1);
  if ( v3 )
  {
    *((_QWORD *)this + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  CZeroInitNew::operator delete(this);
  return this;
}

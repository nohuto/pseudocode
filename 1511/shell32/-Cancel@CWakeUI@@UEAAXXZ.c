/*
 * XREFs of ?Cancel@CWakeUI@@UEAAXXZ @ 0x18048AAC0
 * Callers:
 *     ?OnDismissEvent@CWakeUI@@QEAAJPEAUIPopupWindow@@@Z @ 0x18048AD10 (-OnDismissEvent@CWakeUI@@QEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CWakeUI::Cancel(CWakeUI *this)
{
  if ( *((_DWORD *)this + 14) == -2147467259 )
    *((_DWORD *)this + 14) = -2147023673;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 296LL))(*((_QWORD *)this + 9));
}

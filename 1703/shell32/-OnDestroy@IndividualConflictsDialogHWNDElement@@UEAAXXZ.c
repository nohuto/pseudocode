/*
 * XREFs of ?OnDestroy@IndividualConflictsDialogHWNDElement@@UEAAXXZ @ 0x1803E34A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::OnDestroy(IndividualConflictsDialogHWNDElement *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 56);
  if ( v2 )
  {
    *((_QWORD *)this + 56) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  DirectUI::HWNDElement::OnDestroy(this);
}

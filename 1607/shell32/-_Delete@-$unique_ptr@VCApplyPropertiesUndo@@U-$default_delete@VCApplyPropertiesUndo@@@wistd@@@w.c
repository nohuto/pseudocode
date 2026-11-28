/*
 * XREFs of ?_Delete@?$unique_ptr@VCApplyPropertiesUndo@@U?$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@AEAAXXZ @ 0x1802EE5F8
 * Callers:
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x1802EE1D4 (-_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSi.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wistd::unique_ptr<CApplyPropertiesUndo,wistd::default_delete<CApplyPropertiesUndo>>::_Delete(void **a1)
{
  unsigned int *v1; // rbx

  v1 = (unsigned int *)*a1;
  if ( *a1 )
  {
    if ( *v1 )
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)v1 + 1) + 32LL))(
        *((_QWORD *)v1 + 1),
        *((_QWORD *)v1 + 2),
        v1[1]);
    SafeRelease<IViewSettings>((__int64 *)v1 + 1);
    SafeRelease<IViewSettings>((__int64 *)v1 + 2);
    CZeroInitNew::operator delete(v1);
  }
}

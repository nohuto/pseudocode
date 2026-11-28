/*
 * XREFs of ??4?$unique_ptr@VCApplyPropertiesUndo@@U?$default_delete@VCApplyPropertiesUndo@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x18023DF88
 * Callers:
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x18023EB90 (-_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSi.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void **__fastcall wistd::unique_ptr<CApplyPropertiesUndo,wistd::default_delete<CApplyPropertiesUndo>>::operator=(
        void **a1,
        void **a2)
{
  void *v3; // rsi
  unsigned int *v4; // rbx

  if ( a1 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
    v4 = (unsigned int *)*a1;
    if ( v3 != *a1 )
    {
      if ( v4 )
      {
        if ( *v4 )
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)v4 + 1) + 32LL))(
            *((_QWORD *)v4 + 1),
            *((_QWORD *)v4 + 2),
            v4[1]);
        SafeRelease<IUpdatableItemSet>((__int64 *)v4 + 1);
        SafeRelease<IUpdatableItemSet>((__int64 *)v4 + 2);
        CZeroInitNew::operator delete(v4);
      }
      *a1 = v3;
    }
  }
  return a1;
}

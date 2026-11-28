/*
 * XREFs of ?AppliedPropertyToItem@CApplyPropertiesUndo@@QEAAXPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2@Z @ 0x18023E040
 * Callers:
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x18023EB90 (-_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSi.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0CApplyPropertiesUndoUnit@@QEAA@XZ @ 0x18023DE98 (--0CApplyPropertiesUndoUnit@@QEAA@XZ.c)
 *     ?SetUndoInfo@CApplyPropertiesUndoUnit@@QEAAJPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2H@Z @ 0x18023E9C4 (-SetUndoInfo@CApplyPropertiesUndoUnit@@QEAAJPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARI.c)
 */

void __fastcall CApplyPropertiesUndo::AppliedPropertyToItem(
        CApplyPropertiesUndo *this,
        struct IShellItem *a2,
        const struct _tagpropertykey *a3,
        const struct tagPROPVARIANT *a4,
        const struct tagPROPVARIANT *a5)
{
  CApplyPropertiesUndoUnit *v9; // rax
  CApplyPropertiesUndoUnit *v10; // rbx

  if ( *(_DWORD *)this )
  {
    v9 = (CApplyPropertiesUndoUnit *)operator new((DirectUI *)0x58, (const struct std::nothrow_t *)&TLV::nothrow);
    v10 = v9 ? CApplyPropertiesUndoUnit::CApplyPropertiesUndoUnit(v9) : 0LL;
    if ( v10 )
    {
      if ( CApplyPropertiesUndoUnit::SetUndoInfo(v10, a2, a3, a4, a5, 1) >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 1) + 40LL))(
          *((_QWORD *)this + 1),
          (__int64)v10 + 16);
      (*(void (__fastcall **)(CApplyPropertiesUndoUnit *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
}

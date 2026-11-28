/*
 * XREFs of ??0CApplyPropertiesUndoUnit@@QEAA@XZ @ 0x180288B44
 * Callers:
 *     ?AppliedPropertyToItem@CApplyPropertiesUndo@@QEAAXPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@2@Z @ 0x180288C98 (-AppliedPropertyToItem@CApplyPropertiesUndo@@QEAAXPEAUIShellItem@@AEBU_tagpropertykey@@AEBUtagPR.c)
 *     ?Do@CApplyPropertiesUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z @ 0x180288D60 (-Do@CApplyPropertiesUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z.c)
 *     CApplyPropertiesUndoUnit_CreateInstance @ 0x180289FA0 (CApplyPropertiesUndoUnit_CreateInstance.c)
 * Callees:
 *     <none>
 */

CApplyPropertiesUndoUnit *__fastcall CApplyPropertiesUndoUnit::CApplyPropertiesUndoUnit(CApplyPropertiesUndoUnit *this)
{
  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = &CPropertyStoreUndoUnit::`vftable'{for `IPersist'};
  *((_QWORD *)this + 1) = &CPropertyStoreUndoUnit::`vftable'{for `IMarshal'};
  *((_QWORD *)this + 2) = &CPropertyStoreUndoUnit::`vftable'{for `IShellUndoUnit'};
  *((_DWORD *)this + 7) = 6;
  *((GUID *)this + 2) = CLSID_ApplyPropertiesUndoUnit;
  *((_QWORD *)this + 7) = 0LL;
  *(_QWORD *)this = &CApplyPropertiesUndoUnit::`vftable'{for `IPersist'};
  *((_QWORD *)this + 1) = &CPropertyStoreUndoUnit::`vftable'{for `IMarshal'};
  *((_QWORD *)this + 2) = &CApplyPropertiesUndoUnit::`vftable'{for `IShellUndoUnit'};
  return this;
}

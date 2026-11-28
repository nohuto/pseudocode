/*
 * XREFs of ??0CEnumOleUndoUnit@@QEAA@PEAUIUnknown@@PEAV?$CDPA@UIOleUndoUnit@@V?$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@H@Z @ 0x1802BD34C
 * Callers:
 *     ?Clone@CEnumOleUndoUnit@@UEAAJPEAPEAUIEnumOleUndoUnits@@@Z @ 0x1802BD700 (-Clone@CEnumOleUndoUnit@@UEAAJPEAPEAUIEnumOleUndoUnits@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEnumOleUndoUnit::CEnumOleUndoUnit(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &CEnumOleUndoUnit::`vftable';
  *(_DWORD *)(a1 + 16) = a4;
  *(_QWORD *)(a1 + 32) = a3;
  *(_QWORD *)(a1 + 24) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}

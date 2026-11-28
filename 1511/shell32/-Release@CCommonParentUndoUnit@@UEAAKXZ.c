/*
 * XREFs of ?Release@CCommonParentUndoUnit@@UEAAKXZ @ 0x1802BEA30
 * Callers:
 *     ?Release@CCommonParentUndoUnit@@W7EAAKXZ @ 0x180178420 (-Release@CCommonParentUndoUnit@@W7EAAKXZ.c)
 *     ?Release@CCommonParentUndoUnit@@WBA@EAAKXZ @ 0x180178430 (-Release@CCommonParentUndoUnit@@WBA@EAAKXZ.c)
 *     ?Release@CCommonParentUndoUnit@@WBI@EAAKXZ @ 0x180178440 (-Release@CCommonParentUndoUnit@@WBI@EAAKXZ.c)
 *     CCommonParentUndoUnit_CreateInstance @ 0x1802BF120 (CCommonParentUndoUnit_CreateInstance.c)
 * Callees:
 *     ??1CCommonParentUndoUnit@@QEAA@XZ @ 0x180007110 (--1CCommonParentUndoUnit@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CCommonParentUndoUnit::Release(CCommonParentUndoUnit *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v2 && this )
  {
    CCommonParentUndoUnit::~CCommonParentUndoUnit(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}

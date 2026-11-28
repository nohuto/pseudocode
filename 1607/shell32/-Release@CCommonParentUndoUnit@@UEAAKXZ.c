/*
 * XREFs of ?Release@CCommonParentUndoUnit@@UEAAKXZ @ 0x18018BB70
 * Callers:
 *     CCommonParentUndoUnit_CreateInstance @ 0x18018B4A0 (CCommonParentUndoUnit_CreateInstance.c)
 *     ?Release@CCommonParentUndoUnit@@W7EAAKXZ @ 0x1801B5ED0 (-Release@CCommonParentUndoUnit@@W7EAAKXZ.c)
 *     ?Release@CCommonParentUndoUnit@@WBA@EAAKXZ @ 0x1801B5EE0 (-Release@CCommonParentUndoUnit@@WBA@EAAKXZ.c)
 *     ?Release@CCommonParentUndoUnit@@WBI@EAAKXZ @ 0x1801B5EF0 (-Release@CCommonParentUndoUnit@@WBI@EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCommonParentUndoUnit@@QEAA@XZ @ 0x18007254C (--1CCommonParentUndoUnit@@QEAA@XZ.c)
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

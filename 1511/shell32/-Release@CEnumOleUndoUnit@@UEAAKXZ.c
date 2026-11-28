/*
 * XREFs of ?Release@CEnumOleUndoUnit@@UEAAKXZ @ 0x1802BEA70
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCEnumOleUndoUnit@@AEAAPEAXI@Z @ 0x1802BD3AC (--_GCEnumOleUndoUnit@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CEnumOleUndoUnit::Release(CEnumOleUndoUnit *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CEnumOleUndoUnit::`scalar deleting destructor'(this);
  return v1;
}

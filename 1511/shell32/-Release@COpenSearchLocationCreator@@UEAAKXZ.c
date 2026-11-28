/*
 * XREFs of ?Release@COpenSearchLocationCreator@@UEAAKXZ @ 0x1804D2D70
 * Callers:
 *     COpenSearchLocationCreator_CreateInstance @ 0x1804D4770 (COpenSearchLocationCreator_CreateInstance.c)
 * Callees:
 *     ??_GCOpenSearchLocationCreator@@QEAAPEAXI@Z @ 0x1804D25DC (--_GCOpenSearchLocationCreator@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall COpenSearchLocationCreator::Release(COpenSearchLocationCreator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    COpenSearchLocationCreator::`scalar deleting destructor'(this);
  return v1;
}

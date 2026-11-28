/*
 * XREFs of ?Release@CAppEnumerator@@UEAAKXZ @ 0x1805A1A90
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCAppEnumerator@@QEAAPEAXI@Z @ 0x1805A069C (--_GCAppEnumerator@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CAppEnumerator::Release(CAppEnumerator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 21);
  if ( !v1 && this )
    CAppEnumerator::`scalar deleting destructor'(this);
  return v1;
}

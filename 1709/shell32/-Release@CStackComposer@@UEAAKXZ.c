/*
 * XREFs of ?Release@CStackComposer@@UEAAKXZ @ 0x180473180
 * Callers:
 *     CStackComposer_CreateInstance @ 0x1804738C0 (CStackComposer_CreateInstance.c)
 * Callees:
 *     ??_GCStackComposer@@QEAAPEAXI@Z @ 0x180472C64 (--_GCStackComposer@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CStackComposer::Release(CStackComposer *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 30);
  if ( !v1 && this )
    CStackComposer::`scalar deleting destructor'((HGDIOBJ *)this);
  return v1;
}

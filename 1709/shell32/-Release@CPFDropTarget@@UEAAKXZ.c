/*
 * XREFs of ?Release@CPFDropTarget@@UEAAKXZ @ 0x180294E50
 * Callers:
 *     CPFDropTarget_CreateInstance @ 0x180296788 (CPFDropTarget_CreateInstance.c)
 * Callees:
 *     ??_ECPFDropTarget@@EEAAPEAXI@Z @ 0x180293E50 (--_ECPFDropTarget@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CPFDropTarget::Release(CPFDropTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CPFDropTarget::`vector deleting destructor'(this, 1);
  return v1;
}

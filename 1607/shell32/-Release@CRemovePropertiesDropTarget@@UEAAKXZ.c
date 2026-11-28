/*
 * XREFs of ?Release@CRemovePropertiesDropTarget@@UEAAKXZ @ 0x180364AE0
 * Callers:
 *     ?Release@CRemovePropertiesDropTarget@@WBA@EAAKXZ @ 0x1801B77E0 (-Release@CRemovePropertiesDropTarget@@WBA@EAAKXZ.c)
 *     CRemovePropertiesDropTarget_CreateInstance @ 0x180366B60 (CRemovePropertiesDropTarget_CreateInstance.c)
 * Callees:
 *     ??_ECRemovePropertiesDropTarget@@EEAAPEAXI@Z @ 0x180363D00 (--_ECRemovePropertiesDropTarget@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CRemovePropertiesDropTarget::Release(CRemovePropertiesDropTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CRemovePropertiesDropTarget::`vector deleting destructor'(this, 1);
  return v1;
}

/*
 * XREFs of ?Release@CLayoutDefinition@@UEAAKXZ @ 0x180041850
 * Callers:
 *     ?CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180042070 (-CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CLayoutDefinition@@W7EAAKXZ @ 0x180179C70 (-Release@CLayoutDefinition@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCLayoutDefinition@@UEAAPEAXI@Z @ 0x180041A10 (--_GCLayoutDefinition@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CLayoutDefinition::Release(CLayoutDefinition *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CLayoutDefinition::`scalar deleting destructor'(this, 1u);
  return v1;
}

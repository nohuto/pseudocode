/*
 * XREFs of ?Release@CTypeAheadFramework@@UEAAKXZ @ 0x1804E4A80
 * Callers:
 *     ?Release@CTypeAheadFramework@@W7EAAKXZ @ 0x1801834A0 (-Release@CTypeAheadFramework@@W7EAAKXZ.c)
 *     ?Release@CTypeAheadFramework@@WBA@EAAKXZ @ 0x1801834B0 (-Release@CTypeAheadFramework@@WBA@EAAKXZ.c)
 *     ?Release@CTypeAheadFramework@@WBI@EAAKXZ @ 0x1801834C0 (-Release@CTypeAheadFramework@@WBI@EAAKXZ.c)
 *     CTypeAheadFramework_CreateInstance @ 0x1804E72B0 (CTypeAheadFramework_CreateInstance.c)
 * Callees:
 *     ??_ECTypeAheadFramework@@EEAAPEAXI@Z @ 0x1804E41D4 (--_ECTypeAheadFramework@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CTypeAheadFramework::Release(CTypeAheadFramework *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CTypeAheadFramework::`vector deleting destructor'(this, 1);
  return v1;
}

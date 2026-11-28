/*
 * XREFs of ?Release@CShellSearchExt@@UEAAKXZ @ 0x18033B660
 * Callers:
 *     ?Release@CShellSearchExt@@W7EAAKXZ @ 0x18017ACF0 (-Release@CShellSearchExt@@W7EAAKXZ.c)
 *     CShellSearchExt_CreateInstance @ 0x18033B7E0 (CShellSearchExt_CreateInstance.c)
 * Callees:
 *     ??_ECShellSearchExt@@MEAAPEAXI@Z @ 0x18033B3F0 (--_ECShellSearchExt@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellSearchExt::Release(CShellSearchExt *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CShellSearchExt::`vector deleting destructor'(this, 1);
  return v1;
}

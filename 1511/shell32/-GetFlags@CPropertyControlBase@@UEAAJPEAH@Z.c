/*
 * XREFs of ?GetFlags@CPropertyControlBase@@UEAAJPEAH@Z @ 0x180175C10
 * Callers:
 *     ?GetFlags@CPropertyControlBase@@W7EAAJPEAH@Z @ 0x18017A3A0 (-GetFlags@CPropertyControlBase@@W7EAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::GetFlags(CPropertyControlBase *this, int *a2)
{
  *a2 = *((_DWORD *)this + 20);
  return 0LL;
}

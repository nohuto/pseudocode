/*
 * XREFs of ?Release@CDefViewSink@@UEAAKXZ @ 0x18002B6C0
 * Callers:
 *     CCopyHook_CreateInstance @ 0x180019FB0 (CCopyHook_CreateInstance.c)
 *     CCommonLayoutModifier_CreateInstance @ 0x18002B490 (CCommonLayoutModifier_CreateInstance.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x180040848 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?Release@CDefViewSink@@W7EAAKXZ @ 0x1801175F0 (-Release@CDefViewSink@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CDefViewSink::Release(CDefViewSink *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 )
    CZeroInitNew::operator delete(this);
  return v1;
}

/*
 * XREFs of ?Release@CDefViewSink@@UEAAKXZ @ 0x1800701D0
 * Callers:
 *     CCopyHook_CreateInstance @ 0x180017160 (CCopyHook_CreateInstance.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x180051CE8 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     CCommonLayoutModifier_CreateInstance @ 0x180072070 (CCommonLayoutModifier_CreateInstance.c)
 *     ?Release@CDefViewSink@@W7EAAKXZ @ 0x180117E70 (-Release@CDefViewSink@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CDefViewSink::Release(CDefViewSink *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 )
    CZeroInitNew::operator delete(this);
  return v1;
}

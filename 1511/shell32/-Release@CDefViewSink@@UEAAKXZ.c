/*
 * XREFs of ?Release@CDefViewSink@@UEAAKXZ @ 0x18000A9F0
 * Callers:
 *     CCopyHook_CreateInstance @ 0x18000A480 (CCopyHook_CreateInstance.c)
 *     sub_18000A694 @ 0x18000A694 (sub_18000A694.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x180082CC8 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     CCommonLayoutModifier_CreateInstance @ 0x1800B97F0 (CCommonLayoutModifier_CreateInstance.c)
 *     ?Release@CDefViewSink@@W7EAAKXZ @ 0x18017AA70 (-Release@CDefViewSink@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CDefViewSink::Release(CDefViewSink *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 )
    CZeroInitNew::operator delete(this);
  return v1;
}

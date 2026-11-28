/*
 * XREFs of ?Release@CDefViewSink@@UEAAKXZ @ 0x180077130
 * Callers:
 *     CCopyHook_CreateInstance @ 0x18008FCA0 (CCopyHook_CreateInstance.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x1800B2C18 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     CCommonLayoutModifier_CreateInstance @ 0x180109010 (CCommonLayoutModifier_CreateInstance.c)
 *     CallCopyHooks @ 0x18010B6C4 (CallCopyHooks.c)
 *     ?Release@CDefViewSink@@W7EAAKXZ @ 0x1801B8530 (-Release@CDefViewSink@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CDefViewSink::Release(CDefViewSink *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 )
    CZeroInitNew::operator delete(this);
  return v1;
}

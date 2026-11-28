/*
 * XREFs of ?Release@CBandProxy@@UEAAKXZ @ 0x1800F8550
 * Callers:
 *     CBandProxy_CreateInstance @ 0x1800F8360 (CBandProxy_CreateInstance.c)
 *     ?Release@CBandProxy@@W7EAAKXZ @ 0x1801164F0 (-Release@CBandProxy@@W7EAAKXZ.c)
 *     ?Release@CBandProxy@@WBI@EAAKXZ @ 0x180116500 (-Release@CBandProxy@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_GCBandProxy@@EEAAPEAXI@Z @ 0x1800F857C (--_GCBandProxy@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CBandProxy::Release(CBandProxy *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CBandProxy::`scalar deleting destructor'(this, 1u);
  return v1;
}

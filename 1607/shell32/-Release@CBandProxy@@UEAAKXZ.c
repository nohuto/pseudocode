/*
 * XREFs of ?Release@CBandProxy@@UEAAKXZ @ 0x18014BE50
 * Callers:
 *     CBandProxy_CreateInstance @ 0x18014BC60 (CBandProxy_CreateInstance.c)
 *     ?Release@CBandProxy@@W7EAAKXZ @ 0x1801B6FE0 (-Release@CBandProxy@@W7EAAKXZ.c)
 *     ?Release@CBandProxy@@WBI@EAAKXZ @ 0x1801B6FF0 (-Release@CBandProxy@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_GCBandProxy@@EEAAPEAXI@Z @ 0x18014BE84 (--_GCBandProxy@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CBandProxy::Release(CBandProxy *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CBandProxy::`scalar deleting destructor'(this, 1u);
  return v1;
}

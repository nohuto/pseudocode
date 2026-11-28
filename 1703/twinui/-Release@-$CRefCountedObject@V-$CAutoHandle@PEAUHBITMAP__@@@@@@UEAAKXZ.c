/*
 * XREFs of ?Release@?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@UEAAKXZ @ 0x1804DFF70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefCountedObject<CAutoHandle<HBITMAP__ *>>::Release(
        CRefCountedObject<CAutoHandle<HBITMAP__ *> > *this)
{
  unsigned __int32 v2; // edi
  HBITMAP__ *obj; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)&this->_cRef);
  if ( !v2 && this )
  {
    obj = this->_obj;
    this->_obj = 0LL;
    if ( obj )
      DeleteObject(obj);
    operator delete(this);
  }
  return v2;
}

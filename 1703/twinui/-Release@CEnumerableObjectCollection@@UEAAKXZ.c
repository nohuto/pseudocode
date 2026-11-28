/*
 * XREFs of ?Release@CEnumerableObjectCollection@@UEAAKXZ @ 0x18005DB90
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800BB4F4 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD8F8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CEnumerableObjectCollection@@W7EAAKXZ @ 0x18012BB00 (-Release@CEnumerableObjectCollection@@W7EAAKXZ.c)
 *     ?Release@CEnumerableObjectCollection@@WBA@EAAKXZ @ 0x18012BB10 (-Release@CEnumerableObjectCollection@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_ECEnumerableObjectCollection@@MEAAPEAXI@Z @ 0x18005DA20 (--_ECEnumerableObjectCollection@@MEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumerableObjectCollection::Release(CEnumerableObjectCollection *this)
{
  unsigned __int32 v1; // ebx
  void (__fastcall *v3)(CEnumerableObjectCollection *); // rax

  v1 = _InterlockedDecrement(&this->_cRef);
  if ( !v1 && this )
  {
    v3 = this->~CEnumerableObjectCollection;
    if ( (char *)v3 == (char *)CEnumerableObjectCollection::`vector deleting destructor' )
      CEnumerableObjectCollection::`vector deleting destructor'(this, 1);
    else
      ((void (__fastcall *)(CEnumerableObjectCollection *, __int64))v3)(this, 1LL);
  }
  return v1;
}

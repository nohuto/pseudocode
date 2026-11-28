/*
 * XREFs of ??_GCImmersiveAppArray@@UEAAPEAXI@Z @ 0x1800C1BE0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIImmersiveApplicationArrayPrivate@@UIImmersiveApplicationArray@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C1AB0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIImmersiveApplicationArrayPrivate@@.c)
 * Callees:
 *     ?Release@CEnumerableObjectCollection@@UEAAKXZ @ 0x180076720 (-Release@CEnumerableObjectCollection@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CImmersiveAppArray *__fastcall CImmersiveAppArray::`scalar deleting destructor'(CImmersiveAppArray *this, char a2)
{
  CEnumerableObjectCollection *v4; // rcx
  void (*v5)(void); // rax

  v4 = (CEnumerableObjectCollection *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    *((_QWORD *)this + 2) = 0LL;
    v5 = *(void (**)(void))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v5 == (char *)CEnumerableObjectCollection::Release )
      CEnumerableObjectCollection::Release(v4);
    else
      v5();
  }
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

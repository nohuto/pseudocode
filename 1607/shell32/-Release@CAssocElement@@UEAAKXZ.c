/*
 * XREFs of ?Release@CAssocElement@@UEAAKXZ @ 0x1800D3FC0
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ @ 0x180087CDC (-InternalRelease@-$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocKeyFromElement @ 0x1800D215C (AssocKeyFromElement.c)
 *     ?Release@CAssocElement@@W7EAAKXZ @ 0x1801B3B60 (-Release@CAssocElement@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCAssocShellVerbElement@@UEAAPEAXI@Z @ 0x1800D3480 (--_GCAssocShellVerbElement@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocElement::Release(CAssocElement *this)
{
  unsigned __int32 v1; // ebx
  CAssocShellVerbElement *(__fastcall *v3)(CAssocShellVerbElement *, char); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    v3 = *(CAssocShellVerbElement *(__fastcall **)(CAssocShellVerbElement *, char))(*(_QWORD *)this + 40LL);
    if ( v3 == CAssocShellVerbElement::`scalar deleting destructor' )
      CAssocShellVerbElement::`scalar deleting destructor'(this, 1);
    else
      v3(this, 1);
  }
  return v1;
}

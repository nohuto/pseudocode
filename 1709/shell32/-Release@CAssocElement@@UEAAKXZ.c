/*
 * XREFs of ?Release@CAssocElement@@UEAAKXZ @ 0x1800A4750
 * Callers:
 *     AssocKeyFromElement @ 0x18009D418 (AssocKeyFromElement.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BB3B8 (-InternalRelease@-$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CAssocElement@@W7EAAKXZ @ 0x180114030 (-Release@CAssocElement@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCAssocShellVerbElement@@UEAAPEAXI@Z @ 0x1800709A0 (--_GCAssocShellVerbElement@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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

/*
 * XREFs of ?Release@CAssocElement@@UEAAKXZ @ 0x180007860
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ @ 0x1800068E4 (-InternalRelease@-$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocKeyFromElement @ 0x180048420 (AssocKeyFromElement.c)
 *     ?Release@CAssocElement@@W7EAAKXZ @ 0x180113970 (-Release@CAssocElement@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCAssocShellVerbElement@@UEAAPEAXI@Z @ 0x1800080C0 (--_GCAssocShellVerbElement@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocElement::Release(CAssocElement *this)
{
  unsigned __int32 v1; // ebx
  void *(__fastcall *v3)(CAssocShellVerbElement *__hidden, unsigned int); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    v3 = *(void *(__fastcall **)(CAssocShellVerbElement *__hidden, unsigned int))(*(_QWORD *)this + 40LL);
    if ( v3 == CAssocShellVerbElement::`scalar deleting destructor' )
      CAssocShellVerbElement::`scalar deleting destructor'(this, 1u);
    else
      v3(this, 1u);
  }
  return v1;
}

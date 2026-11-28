/*
 * XREFs of ??_ECDCompositionVariableTransformer@@UEAAPEAXI@Z @ 0x1801739A0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C4540 (-Release@-$RuntimeClass@U-$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Microsoft@@@D.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CDCompositionVariableTransformer *__fastcall CDCompositionVariableTransformer::`vector deleting destructor'(
        CDCompositionVariableTransformer *this,
        char a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 3);
  if ( v4 )
  {
    *((_QWORD *)this + 3) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

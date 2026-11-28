/*
 * XREFs of ??_GInputEaterElement@@UEAAPEAXI@Z @ 0x18013CCE0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewButtonElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18013D220 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewButtonElement@@VNil@Details@WRL@Micro.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18017C840 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@VNil@Details@WRL@Microso.c)
 * Callees:
 *     ??1CMultitaskingViewElementBase@@QEAA@XZ @ 0x18009FE84 (--1CMultitaskingViewElementBase@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

InputEaterElement *__fastcall InputEaterElement::`scalar deleting destructor'(InputEaterElement *this, char a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 26);
  if ( v4 )
  {
    *((_QWORD *)this + 26) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *((_DWORD *)this + 51) = -1073741823;
  CMultitaskingViewElementBase::~CMultitaskingViewElementBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

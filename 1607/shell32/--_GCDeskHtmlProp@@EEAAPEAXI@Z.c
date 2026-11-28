/*
 * XREFs of ??_GCDeskHtmlProp@@EEAAPEAXI@Z @ 0x1804BC890
 * Callers:
 *     ?Release@CDeskHtmlProp@@UEAAKXZ @ 0x1804BCD80 (-Release@CDeskHtmlProp@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CDeskHtmlProp *__fastcall CDeskHtmlProp::`scalar deleting destructor'(CDeskHtmlProp *this, char a2)
{
  __int64 v4; // rcx

  *(_QWORD *)this = &CDeskHtmlProp::`vftable'{for `CObjectCLSID'};
  *((_QWORD *)this + 3) = &CDeskHtmlProp::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 4) = &CDeskHtmlProp::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 5) = &CDeskHtmlProp::`vftable'{for `IBasePropPage'};
  *((_QWORD *)this + 6) = &CDeskHtmlProp::`vftable'{for `IPropertyBag'};
  v4 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  if ( *((int *)this + 18) >= 0 )
    OleUninitialize();
  *(_QWORD *)this = &CObjectCLSID::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}

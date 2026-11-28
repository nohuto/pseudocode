/*
 * XREFs of ??1CAssocProgidElement@@MEAA@XZ @ 0x1800A4578
 * Callers:
 *     ??_ECAssocProgidElement@@MEAAPEAXI@Z @ 0x1800A3AB0 (--_ECAssocProgidElement@@MEAAPEAXI@Z.c)
 *     ??_ECAssocExtensionElement@@UEAAPEAXI@Z @ 0x1801F5580 (--_ECAssocExtensionElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAssocProgidElement::~CAssocProgidElement(CAssocProgidElement *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocProgidElement::`vftable'{for `IAssociationElement'};
  *((_QWORD *)this + 4) = &CAssocProgidElement::`vftable'{for `IPersistString2'};
  *((_QWORD *)this + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
  v2 = *((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  CAssocShellElement::~CAssocShellElement(this);
}

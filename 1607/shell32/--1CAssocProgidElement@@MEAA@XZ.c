/*
 * XREFs of ??1CAssocProgidElement@@MEAA@XZ @ 0x1800D52C4
 * Callers:
 *     ??_ECAssocExtensionElement@@UEAAPEAXI@Z @ 0x18003CEC0 (--_ECAssocExtensionElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CAssocProgidElement::~CAssocProgidElement(CAssocProgidElement *this)
{
  *(_QWORD *)this = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
  *((_QWORD *)this + 4) = &CAssocProgidElement::`vftable'{for `IPersistString2'};
  *((_QWORD *)this + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
  SafeRelease<IShellItemArray>((__int64 *)this + 26);
  SafeRelease<IShellItemArray>((__int64 *)this + 25);
  CAssocShellElement::~CAssocShellElement(this);
}

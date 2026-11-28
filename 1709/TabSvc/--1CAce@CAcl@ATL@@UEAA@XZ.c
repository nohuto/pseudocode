/*
 * XREFs of ??1CAce@CAcl@ATL@@UEAA@XZ @ 0x1800224BC
 * Callers:
 *     _ATL::CDacl::Copy_::_1_::dtor$4 @ 0x18000FED8 (_ATL--CDacl--Copy_--_1_--dtor$4.c)
 *     ??1CAccessAce@CDacl@ATL@@UEAA@XZ @ 0x1800224AC (--1CAccessAce@CDacl@ATL@@UEAA@XZ.c)
 *     ??_ECAccessAce@CDacl@ATL@@UEAAPEAXI@Z @ 0x180022510 (--_ECAccessAce@CDacl@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECAccessObjectAce@CDacl@ATL@@UEAAPEAXI@Z @ 0x180022550 (--_ECAccessObjectAce@CDacl@ATL@@UEAAPEAXI@Z.c)
 *     ??_GCAce@CAcl@ATL@@UEAAPEAXI@Z @ 0x1800225B0 (--_GCAce@CAcl@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CAcl::CAce::~CAce(void **this)
{
  *this = &ATL::CAcl::CAce::`vftable';
  free(this[17]);
  ATL::CSid::~CSid((ATL::CSid *)(this + 1));
}

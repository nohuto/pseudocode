/*
 * XREFs of ??_GCFileAssocList@@UEAAPEAXI@Z @ 0x180080FC0
 * Callers:
 *     ?Release@CFileAssocList@@UEAAKXZ @ 0x1800812B0 (-Release@CFileAssocList@@UEAAKXZ.c)
 * Callees:
 *     ??1CAssocListBase@@MEAA@XZ @ 0x180080DBC (--1CAssocListBase@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CFileAssocList *__fastcall CFileAssocList::`scalar deleting destructor'(CFileAssocList *this, char a2)
{
  *(_QWORD *)this = &CFileAssocList::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CFileAssocList::`vftable'{for `IAssociationList'};
  *((_QWORD *)this + 9) = &CFileAssocList::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 10));
  CoTaskMemFree(*((LPVOID *)this + 11));
  CAssocListBase::~CAssocListBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}

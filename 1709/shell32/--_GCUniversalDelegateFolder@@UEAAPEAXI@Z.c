/*
 * XREFs of ??_GCUniversalDelegateFolder@@UEAAPEAXI@Z @ 0x18032499C
 * Callers:
 *     ??_ECUniversalDelegateFolder@@WBI@EAAPEAXI@Z @ 0x180118580 (--_ECUniversalDelegateFolder@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDelegateFolderBaseNoUI@@MEAA@XZ @ 0x18047DDDC (--1CDelegateFolderBaseNoUI@@MEAA@XZ.c)
 */

CUniversalDelegateFolder *__fastcall CUniversalDelegateFolder::`scalar deleting destructor'(
        CUniversalDelegateFolder *this,
        char a2)
{
  CDelegateFolderBaseNoUI::~CDelegateFolderBaseNoUI(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}

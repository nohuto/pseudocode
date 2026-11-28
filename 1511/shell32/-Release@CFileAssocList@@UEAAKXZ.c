/*
 * XREFs of ?Release@CFileAssocList@@UEAAKXZ @ 0x1800812B0
 * Callers:
 *     ?Release@CAssocListBaseEnum@CAssocListBase@@UEAAKXZ @ 0x18007E520 (-Release@CAssocListBaseEnum@CAssocListBase@@UEAAKXZ.c)
 *     AssocCreateListForFile @ 0x1800E06B0 (AssocCreateListForFile.c)
 *     ?Release@CFileAssocList@@WBA@EAAKXZ @ 0x1801773A0 (-Release@CFileAssocList@@WBA@EAAKXZ.c)
 *     ?Release@CFileAssocList@@WEI@EAAKXZ @ 0x1801773B0 (-Release@CFileAssocList@@WEI@EAAKXZ.c)
 * Callees:
 *     ??_GCFileAssocList@@UEAAPEAXI@Z @ 0x180080FC0 (--_GCFileAssocList@@UEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFileAssocList::Release(CFileAssocList *this)
{
  unsigned __int32 v1; // edi
  CFileAssocList *(__fastcall *v3)(CFileAssocList *, char); // rsi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    v3 = *(CFileAssocList *(__fastcall **)(CFileAssocList *, char))(*(_QWORD *)this + 40LL);
    if ( v3 == CFileAssocList::`scalar deleting destructor' )
      CFileAssocList::`scalar deleting destructor'(this, 1);
    else
      v3(this, 1);
  }
  return v1;
}

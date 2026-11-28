/*
 * XREFs of ?Release@CFileAssocList@@UEAAKXZ @ 0x1800D5CD0
 * Callers:
 *     AssocCreateListForFile @ 0x180095B44 (AssocCreateListForFile.c)
 *     ?Release@CAssocListBaseEnum@CAssocListBase@@UEAAKXZ @ 0x1800D2960 (-Release@CAssocListBaseEnum@CAssocListBase@@UEAAKXZ.c)
 *     ?Release@CFileAssocList@@WBA@EAAKXZ @ 0x1801B5750 (-Release@CFileAssocList@@WBA@EAAKXZ.c)
 *     ?Release@CFileAssocList@@WEI@EAAKXZ @ 0x1801B5760 (-Release@CFileAssocList@@WEI@EAAKXZ.c)
 * Callees:
 *     ??_GCFileAssocList@@UEAAPEAXI@Z @ 0x1800D58A0 (--_GCFileAssocList@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFileAssocList::Release(CFileAssocList *this)
{
  unsigned __int32 v1; // ebx
  CFileAssocList *(__fastcall *v3)(CFileAssocList *, char); // rax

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

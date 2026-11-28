/*
 * XREFs of ?Release@CDirectoryAssocList@@UEAAKXZ @ 0x180176850
 * Callers:
 *     ?Release@CAssocListBaseEnum@CAssocListBase@@UEAAKXZ @ 0x1800D2960 (-Release@CAssocListBaseEnum@CAssocListBase@@UEAAKXZ.c)
 *     AssocCreateForDirectory @ 0x1801765EC (AssocCreateForDirectory.c)
 *     ?Release@CDirectoryAssocList@@WBA@EAAKXZ @ 0x1801B5730 (-Release@CDirectoryAssocList@@WBA@EAAKXZ.c)
 *     ?Release@CDirectoryAssocList@@WEI@EAAKXZ @ 0x1801B5740 (-Release@CDirectoryAssocList@@WEI@EAAKXZ.c)
 * Callees:
 *     ??_ECNetAssocList@@UEAAPEAXI@Z @ 0x180176700 (--_ECNetAssocList@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDirectoryAssocList::Release(CDirectoryAssocList *this)
{
  unsigned __int32 v1; // ebx
  CNetAssocList *(__fastcall *v3)(CNetAssocList *, char); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    v3 = *(CNetAssocList *(__fastcall **)(CNetAssocList *, char))(*(_QWORD *)this + 40LL);
    if ( v3 == CNetAssocList::`vector deleting destructor' )
      CNetAssocList::`vector deleting destructor'(this, 1);
    else
      v3(this, 1);
  }
  return v1;
}

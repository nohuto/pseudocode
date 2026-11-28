/*
 * XREFs of ?Release@CManageLibraryLocationBase@@UEAAKXZ @ 0x1804DC9D0
 * Callers:
 *     ?Release@CManageLibraryLocationBase@@W7EAAKXZ @ 0x1801BD550 (-Release@CManageLibraryLocationBase@@W7EAAKXZ.c)
 *     ?Release@CManageLibraryLocationBase@@WBA@EAAKXZ @ 0x1801BD560 (-Release@CManageLibraryLocationBase@@WBA@EAAKXZ.c)
 *     ?LibraryPropPageCallback@CLibraryPropHandler@@SAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x1804DC1C0 (-LibraryPropPageCallback@CLibraryPropHandler@@SAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     ?Release@CLibraryPropHandler@@UEAAKXZ @ 0x1804DC9B0 (-Release@CLibraryPropHandler@@UEAAKXZ.c)
 *     CLibraryPropHandler_CreateInstance @ 0x1804E03E0 (CLibraryPropHandler_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CManageLibraryLocationBase::Release(CManageLibraryLocationBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 96);
  if ( !v1 && this )
    (*(void (__fastcall **)(CManageLibraryLocationBase *, __int64))(*(_QWORD *)this + 144LL))(this, 1LL);
  return v1;
}

/*
 * XREFs of ?Release@CLibraryBaseRibbonCommand@@UEAAKXZ @ 0x180009B80
 * Callers:
 *     ?Release@CCopyMoveToMenuCommand@@WBA@EAAKXZ @ 0x18011D630 (-Release@CCopyMoveToMenuCommand@@WBA@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLibraryBaseRibbonCommand::Release(CLibraryBaseRibbonCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__fastcall **)(CLibraryBaseRibbonCommand *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}

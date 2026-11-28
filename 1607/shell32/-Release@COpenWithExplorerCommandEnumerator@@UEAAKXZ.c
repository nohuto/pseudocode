/*
 * XREFs of ?Release@COpenWithExplorerCommandEnumerator@@UEAAKXZ @ 0x180258580
 * Callers:
 *     ?Release@CPropertyStoreUndoUnit@@W7EAAKXZ @ 0x1801B54A0 (-Release@CPropertyStoreUndoUnit@@W7EAAKXZ.c)
 *     ?Release@CAssocListBase@@WBA@EAAKXZ @ 0x1801B5720 (-Release@CAssocListBase@@WBA@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenWithExplorerCommandEnumerator::Release(COpenWithExplorerCommandEnumerator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__fastcall **)(COpenWithExplorerCommandEnumerator *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}

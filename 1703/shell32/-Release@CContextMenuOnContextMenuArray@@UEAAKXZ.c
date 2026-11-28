/*
 * XREFs of ?Release@CContextMenuOnContextMenuArray@@UEAAKXZ @ 0x180477510
 * Callers:
 *     ?Release@CContextMenuOnContextMenuArray@@W7EAAKXZ @ 0x18011DB50 (-Release@CContextMenuOnContextMenuArray@@W7EAAKXZ.c)
 *     ?Release@CContextMenuOnContextMenuArray@@WBA@EAAKXZ @ 0x18011DB60 (-Release@CContextMenuOnContextMenuArray@@WBA@EAAKXZ.c)
 *     ?Release@CContextMenuOnContextMenuArray@@WCA@EAAKXZ @ 0x18011DB70 (-Release@CContextMenuOnContextMenuArray@@WCA@EAAKXZ.c)
 *     ?Release@CContextMenuOnContextMenuArray@@WCI@EAAKXZ @ 0x18011DB80 (-Release@CContextMenuOnContextMenuArray@@WCI@EAAKXZ.c)
 *     ?Release@CContextMenuOnContextMenuArray@@WDA@EAAKXZ @ 0x18011DB90 (-Release@CContextMenuOnContextMenuArray@@WDA@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::Release(CContextMenuOnContextMenuArray *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 52);
  if ( !v1 && this )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 2) + 40LL))((char *)this + 16, 1LL);
  return v1;
}

/*
 * XREFs of ?Release@CContextMenuForwarder@@UEAAKXZ @ 0x18034F6D0
 * Callers:
 *     ?Release@CContextMenuForwarder@@W7EAAKXZ @ 0x180118B20 (-Release@CContextMenuForwarder@@W7EAAKXZ.c)
 *     ?Release@CContextMenuForwarder@@WBA@EAAKXZ @ 0x180118B30 (-Release@CContextMenuForwarder@@WBA@EAAKXZ.c)
 *     ?Release@CContextMenuForwarder@@WBI@EAAKXZ @ 0x180118B40 (-Release@CContextMenuForwarder@@WBI@EAAKXZ.c)
 *     ?Release@CContextMenuForwarder@@WCA@EAAKXZ @ 0x180118B50 (-Release@CContextMenuForwarder@@WCA@EAAKXZ.c)
 *     ?Release@CContextMenuForwarder@@WCI@EAAKXZ @ 0x180118B60 (-Release@CContextMenuForwarder@@WCI@EAAKXZ.c)
 *     ?Release@CContextMenuForwarder@@WDA@EAAKXZ @ 0x180118B70 (-Release@CContextMenuForwarder@@WDA@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CContextMenuForwarder::Release(CContextMenuForwarder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 32);
  if ( !v1 && this )
    (*(void (__fastcall **)(CContextMenuForwarder *, __int64))(*(_QWORD *)this + 64LL))(this, 1LL);
  return v1;
}

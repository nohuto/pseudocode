/*
 * XREFs of ?AddRef@CContextMenuOnContextMenuArray@@UEAAKXZ @ 0x1801836B0
 * Callers:
 *     ?AddRef@CContextMenuOnContextMenuArray@@W7EAAKXZ @ 0x1801836C0 (-AddRef@CContextMenuOnContextMenuArray@@W7EAAKXZ.c)
 *     ?AddRef@CContextMenuOnContextMenuArray@@WBA@EAAKXZ @ 0x1801836D0 (-AddRef@CContextMenuOnContextMenuArray@@WBA@EAAKXZ.c)
 *     ?AddRef@CContextMenuOnContextMenuArray@@WCA@EAAKXZ @ 0x1801836E0 (-AddRef@CContextMenuOnContextMenuArray@@WCA@EAAKXZ.c)
 *     ?AddRef@CContextMenuOnContextMenuArray@@WCI@EAAKXZ @ 0x1801836F0 (-AddRef@CContextMenuOnContextMenuArray@@WCI@EAAKXZ.c)
 *     ?AddRef@CContextMenuOnContextMenuArray@@WDA@EAAKXZ @ 0x180183700 (-AddRef@CContextMenuOnContextMenuArray@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuOnContextMenuArray::AddRef(CContextMenuOnContextMenuArray *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 52);
}

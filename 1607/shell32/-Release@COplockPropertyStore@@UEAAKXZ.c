/*
 * XREFs of ?Release@COplockPropertyStore@@UEAAKXZ @ 0x1804A4D00
 * Callers:
 *     ?Release@COplockPropertyStore@@W7EAAKXZ @ 0x1801BF4F0 (-Release@COplockPropertyStore@@W7EAAKXZ.c)
 *     ?Release@COplockPropertyStore@@WBA@EAAKXZ @ 0x1801BF500 (-Release@COplockPropertyStore@@WBA@EAAKXZ.c)
 *     ?Release@COplockPropertyStore@@WBI@EAAKXZ @ 0x1801BF510 (-Release@COplockPropertyStore@@WBI@EAAKXZ.c)
 *     ?Release@COplockPropertyStore@@WCA@EAAKXZ @ 0x1801BF520 (-Release@COplockPropertyStore@@WCA@EAAKXZ.c)
 *     ?_CreateOplockWrapper@CFSPropertyStoreFactory@@AEAAJPEAUIOplockProvider@@PEAUIPropertyStore@@W4HANDLERFLAGS@@PEAPEAUIUnknown@@@Z @ 0x1804A4DF0 (-_CreateOplockWrapper@CFSPropertyStoreFactory@@AEAAJPEAUIOplockProvider@@PEAUIPropertyStore@@W4H.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COplockPropertyStore@@AEAA@XZ @ 0x1804A4190 (--1COplockPropertyStore@@AEAA@XZ.c)
 */

__int64 __fastcall COplockPropertyStore::Release(COplockPropertyStore *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 21);
  if ( !v2 && this )
  {
    COplockPropertyStore::~COplockPropertyStore(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}

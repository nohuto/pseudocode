/*
 * XREFs of ?_CreateOplockWrapper@CFSPropertyStoreFactory@@AEAAJPEAUIOplockProvider@@PEAUIPropertyStore@@W4HANDLERFLAGS@@PEAPEAUIUnknown@@@Z @ 0x1804A4DF0
 * Callers:
 *     ?_GetFileStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18014D514 (-_GetFileStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagprop.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0COplockPropertyStore@@QEAA@PEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@PEAUIPropertyStore@@PEAUIOplockProvider@@@Z @ 0x1804A4080 (--0COplockPropertyStore@@QEAA@PEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@PEAUIPropertyStore.c)
 *     ?QueryInterface@COplockPropertyStore@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A4C40 (-QueryInterface@COplockPropertyStore@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@COplockPropertyStore@@UEAAKXZ @ 0x1804A4D00 (-Release@COplockPropertyStore@@UEAAKXZ.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::_CreateOplockWrapper(__int64 a1, __int64 a2, __int64 a3, int a4, void **a5)
{
  unsigned int Interface; // edi
  LPVOID v10; // rax
  COplockPropertyStore *v11; // rbx

  Interface = -2147024882;
  *a5 = 0LL;
  v10 = operator new((DirectUI *)0x58, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v10 )
    v11 = (COplockPropertyStore *)COplockPropertyStore::COplockPropertyStore(
                                    (__int64)v10,
                                    *(_QWORD *)(a1 + 24),
                                    a4,
                                    a3,
                                    a2);
  else
    v11 = 0LL;
  if ( v11 )
  {
    Interface = COplockPropertyStore::QueryInterface(v11, &GUID_00000000_0000_0000_c000_000000000046, a5);
    COplockPropertyStore::Release(v11);
  }
  return Interface;
}

/*
 * XREFs of ?Create@CIconAndThumbnailOplockWrapper@@SAJPEAUIUnknown@@PEAUIOplockProvider@@AEBU_GUID@@PEAPEAX@Z @ 0x180439C1C
 * Callers:
 *     ?_CreatePerInstanceDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z @ 0x180173398 (-_CreatePerInstanceDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@K.c)
 *     ?s_GetThumbnailExtractor@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180442700 (-s_GetThumbnailExtractor@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CIconAndThumbnailOplockWrapper@@AEAA@PEAUIUnknown@@PEAUIOplockProvider@@@Z @ 0x180438F70 (--0CIconAndThumbnailOplockWrapper@@AEAA@PEAUIUnknown@@PEAUIOplockProvider@@@Z.c)
 *     ?QueryInterface@CIconAndThumbnailOplockWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043CDF0 (-QueryInterface@CIconAndThumbnailOplockWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CIconAndThumbnailOplockWrapper@@UEAAKXZ @ 0x18043D270 (-Release@CIconAndThumbnailOplockWrapper@@UEAAKXZ.c)
 */

__int64 __fastcall CIconAndThumbnailOplockWrapper::Create(
        struct IUnknown *a1,
        IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int Interface; // edi
  CIconAndThumbnailOplockWrapper *v9; // rax
  CIconAndThumbnailOplockWrapper *v10; // rbx

  *a4 = 0LL;
  Interface = -2147024882;
  v9 = (CIconAndThumbnailOplockWrapper *)operator new((DirectUI *)0x88, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v9 )
    v10 = CIconAndThumbnailOplockWrapper::CIconAndThumbnailOplockWrapper(v9, a1, a2);
  else
    v10 = 0LL;
  if ( v10 )
  {
    Interface = CIconAndThumbnailOplockWrapper::QueryInterface(v10, a3, a4);
    CIconAndThumbnailOplockWrapper::Release(v10);
  }
  return Interface;
}

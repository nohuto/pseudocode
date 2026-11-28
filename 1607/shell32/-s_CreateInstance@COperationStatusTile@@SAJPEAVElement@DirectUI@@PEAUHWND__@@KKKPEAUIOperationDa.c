/*
 * XREFs of ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKPEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z @ 0x18015FB2C
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x180162180 (-RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KPEAUIOperationDataReader@@AEBU.c)
 * Callees:
 *     ?_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ @ 0x180165D08 (-_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ.c)
 *     ?_Initialize@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@@Z @ 0x180165DB4 (-_Initialize@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@PEAVCAnimationCoordinator@CopyTi.c)
 *     ??0COperationStatusTile@@AEAA@PEAUHWND__@@KPEAUIOperationDataReader@@PEAVCTileNotificationsBase@@0@Z @ 0x180166088 (--0COperationStatusTile@@AEAA@PEAUHWND__@@KPEAUIOperationDataReader@@PEAVCTileNotificationsBase@.c)
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1801662D0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::s_CreateInstance(
        struct DirectUI::Element *a1,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        struct IOperationDataReader *a6,
        struct CTileNotificationsBase *a7,
        struct CopyTileAnimationUtils::CAnimationCoordinator *a8,
        HWND a9,
        const struct _GUID *a10,
        void **ppv)
{
  COperationStatusTile *v15; // rax
  COperationStatusTile *v16; // rdi
  HRESULT v17; // ebx

  v15 = (COperationStatusTile *)operator new(0x228uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v15 )
    v16 = COperationStatusTile::COperationStatusTile(v15, a2, a5, a6, a7, a9);
  else
    v16 = 0LL;
  if ( v16 )
  {
    v17 = COperationStatusTile::_Initialize(v16, a3, a4, a1, a8);
    if ( v17 >= 0 )
    {
      v17 = COperationStatusTile::_InitializeProgressSmoother(v16);
      if ( v17 >= 0 )
        v17 = QISearch(
                v16,
                &`COperationStatusTile::QueryInterface'::`2'::qit,
                &GUID_f55e94e4_7bd2_4b07_9729_ea41142376ee,
                ppv);
    }
    COperationStatusTile::Release(v16);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v17;
}

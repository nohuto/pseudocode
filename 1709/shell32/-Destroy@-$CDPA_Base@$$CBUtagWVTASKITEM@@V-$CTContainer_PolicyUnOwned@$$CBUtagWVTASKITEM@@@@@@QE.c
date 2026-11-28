/*
 * XREFs of ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x1800176A4
 * Callers:
 *     ??1CPreviewHost@@AEAA@XZ @ 0x180017594 (--1CPreviewHost@@AEAA@XZ.c)
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x180034EF8 (--1CCollapsingClient@@MEAA@XZ.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x180038B40 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x180068180 (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ??1CEnumUICommand@@AEAA@XZ @ 0x180215F88 (--1CEnumUICommand@@AEAA@XZ.c)
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x1802408FC (--1CEnumHandlers@@AEAA@XZ.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x18034C00C (--1CResultsFolder@@EEAA@XZ.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x180358C38 (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ??1CListViewHost@@EEAA@XZ @ 0x1803B0384 (--1CListViewHost@@EEAA@XZ.c)
 *     ?_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z @ 0x1804164B8 (-_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(
        struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, CQueueItem::AppliesTo, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}

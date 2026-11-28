/*
 * XREFs of ?Destroy@?$CDPA_Base@UIDisplaySettings@@V?$CTContainer_PolicyRelease@UIDisplaySettings@@@@@@QEAAHXZ @ 0x1800D8870
 * Callers:
 *     ??1?$CDPARelease@UIDisplaySettings@@V?$CTContainer_PolicyRelease@UIDisplaySettings@@@@@@QEAA@XZ @ 0x1800D8328 (--1-$CDPARelease@UIDisplaySettings@@V-$CTContainer_PolicyRelease@UIDisplaySettings@@@@@@QEAA@XZ.c)
 *     ??1CDisplayData@@UEAA@XZ @ 0x1800D8344 (--1CDisplayData@@UEAA@XZ.c)
 *     ?_Cleanup@CDisplayData@@AEAAXXZ @ 0x1800DDA54 (-_Cleanup@CDisplayData@@AEAAXXZ.c)
 *     ?_LoadDisplayDataViaLegacyMode@CDisplayData@@AEAAJXZ @ 0x1800DF960 (-_LoadDisplayDataViaLegacyMode@CDisplayData@@AEAAJXZ.c)
 * Callees:
 *     DPA_Destroy @ 0x180290AB0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180290B10 (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA_Base<IDisplaySettings,CTContainer_PolicyRelease<IDisplaySettings>>::Destroy(struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(
      v3,
      CDPA_Base<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}

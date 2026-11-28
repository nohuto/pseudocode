/*
 * XREFs of ?Destroy@?$CDPA_Base@UIDisplaySettingEventHandler@@V?$CTContainer_PolicyRelease@UIDisplaySettingEventHandler@@@@@@QEAAHXZ @ 0x1800D882C
 * Callers:
 *     ??1?$CDPARelease@UIDisplaySettingEventHandler@@V?$CTContainer_PolicyRelease@UIDisplaySettingEventHandler@@@@@@QEAA@XZ @ 0x1800D830C (--1-$CDPARelease@UIDisplaySettingEventHandler@@V-$CTContainer_PolicyRelease@UIDisplaySettingEven.c)
 *     ??1CDisplayData@@UEAA@XZ @ 0x1800D8344 (--1CDisplayData@@UEAA@XZ.c)
 *     ?RemoveEventHandlers@CDisplayData@@UEAAJXZ @ 0x1800DAD00 (-RemoveEventHandlers@CDisplayData@@UEAAJXZ.c)
 * Callees:
 *     DPA_Destroy @ 0x180290AB0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180290B10 (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA_Base<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::Destroy(
        struct _DPA **a1)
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

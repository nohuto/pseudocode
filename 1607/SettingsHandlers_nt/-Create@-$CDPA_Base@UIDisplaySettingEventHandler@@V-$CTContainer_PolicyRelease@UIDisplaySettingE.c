/*
 * XREFs of ?Create@?$CDPA_Base@UIDisplaySettingEventHandler@@V?$CTContainer_PolicyRelease@UIDisplaySettingEventHandler@@@@@@QEAAHH@Z @ 0x1800D87FC
 * Callers:
 *     ??0CDisplayData@@QEAA@XZ @ 0x1800D8244 (--0CDisplayData@@QEAA@XZ.c)
 *     ?RemoveEventHandlers@CDisplayData@@UEAAJXZ @ 0x1800DAD00 (-RemoveEventHandlers@CDisplayData@@UEAAJXZ.c)
 * Callees:
 *     DPA_Create @ 0x180290990 (DPA_Create.c)
 */

_BOOL8 __fastcall CDPA_Base<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::Create(
        HDPA *a1)
{
  HDPA v2; // rax

  v2 = g_pfn_DPA_Create(2);
  *a1 = v2;
  return v2 != 0LL;
}

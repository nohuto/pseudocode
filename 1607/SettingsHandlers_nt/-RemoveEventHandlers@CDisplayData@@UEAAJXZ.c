/*
 * XREFs of ?RemoveEventHandlers@CDisplayData@@UEAAJXZ @ 0x1800DAD00
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$CDPA_Base@UIDisplaySettingEventHandler@@V?$CTContainer_PolicyRelease@UIDisplaySettingEventHandler@@@@@@QEAAHH@Z @ 0x1800D87FC (-Create@-$CDPA_Base@UIDisplaySettingEventHandler@@V-$CTContainer_PolicyRelease@UIDisplaySettingE.c)
 *     ?Destroy@?$CDPA_Base@UIDisplaySettingEventHandler@@V?$CTContainer_PolicyRelease@UIDisplaySettingEventHandler@@@@@@QEAAHXZ @ 0x1800D882C (-Destroy@-$CDPA_Base@UIDisplaySettingEventHandler@@V-$CTContainer_PolicyRelease@UIDisplaySetting.c)
 */

__int64 __fastcall CDisplayData::RemoveEventHandlers(struct _DPA **this)
{
  HDPA *v1; // rbx

  v1 = this + 18;
  CDPA_Base<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::Destroy(this + 18);
  CDPA_Base<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::Create(v1);
  return 0LL;
}

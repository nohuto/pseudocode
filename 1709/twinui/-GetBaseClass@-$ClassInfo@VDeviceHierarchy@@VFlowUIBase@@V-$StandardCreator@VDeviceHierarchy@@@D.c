/*
 * XREFs of ?GetBaseClass@?$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V?$StandardCreator@VDeviceHierarchy@@@DirectUI@@@DirectUI@@UEBAPEAUIClassInfo@2@XZ @ 0x1803B1880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DirectUI::IClassInfo *__fastcall DirectUI::ClassInfo<DeviceHierarchy,FlowUIBase,DirectUI::StandardCreator<DeviceHierarchy>>::GetBaseClass(
        DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI> > *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  return (DirectUI::IClassInfo *)DirectUI::Element::GetClassInfoPtr(this, a2, a3, a4);
}

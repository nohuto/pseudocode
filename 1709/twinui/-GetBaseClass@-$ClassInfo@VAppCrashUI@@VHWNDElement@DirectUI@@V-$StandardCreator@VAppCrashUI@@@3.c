/*
 * XREFs of ?GetBaseClass@?$ClassInfo@VAppCrashUI@@VHWNDElement@DirectUI@@V?$StandardCreator@VAppCrashUI@@@3@@DirectUI@@UEBAPEAUIClassInfo@2@XZ @ 0x180367AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DirectUI::IClassInfo *__fastcall DirectUI::ClassInfo<AppCrashUI,DirectUI::HWNDElement,DirectUI::StandardCreator<AppCrashUI>>::GetBaseClass(
        DirectUI::ClassInfo<AppCrashUI,DirectUI::HWNDElement,DirectUI::StandardCreator<AppCrashUI> > *this)
{
  return DirectUI::HWNDElement::GetClassInfoPtr(this);
}

/*
 * XREFs of ?GetPossibleValues@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801FA100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::VirtualDesktops::AltTabFilter::GetPossibleValues(
        SystemSettings::VirtualDesktops::AltTabFilter *this,
        struct IInspectable **a2)
{
  return SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::GetPossibleValuesHelper(
           (SystemSettings::VirtualDesktops::AltTabFilter *)((char *)this + 184),
           L"SystemSettings_VirtualDesktops_AltTabFilter_Off",
           L"SystemSettings_VirtualDesktops_AltTabFilter_On",
           a2);
}

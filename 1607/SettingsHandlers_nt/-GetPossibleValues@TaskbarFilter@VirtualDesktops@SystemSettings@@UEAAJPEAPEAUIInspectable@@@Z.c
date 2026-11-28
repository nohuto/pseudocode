/*
 * XREFs of ?GetPossibleValues@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180227F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::VirtualDesktops::TaskbarFilter::GetPossibleValues(
        SystemSettings::VirtualDesktops::TaskbarFilter *this,
        struct IInspectable **a2)
{
  return SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::GetPossibleValuesHelper(
           (SystemSettings::VirtualDesktops::TaskbarFilter *)((char *)this + 200),
           L"SystemSettings_VirtualDesktops_TaskbarFilter_Off",
           L"SystemSettings_VirtualDesktops_TaskbarFilter_On",
           a2);
}

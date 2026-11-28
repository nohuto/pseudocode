/*
 * XREFs of ??_GShellModeConfig@ShellMode@SystemSettings@@UEAAPEAXI@Z @ 0x180064020
 * Callers:
 *     <none>
 * Callees:
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x18001AE08 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ??1CListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18001FF3C (--1CListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ShellMode::ShellModeConfig *__fastcall SystemSettings::ShellMode::ShellModeConfig::`scalar deleting destructor'(
        SystemSettings::ShellMode::ShellModeConfig *this,
        char a2)
{
  `vector destructor iterator'(
    (char *)this + 184,
    24LL,
    3,
    (void (__fastcall *)(char *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  SystemSettings::DataModel::CListSetting::~CListSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

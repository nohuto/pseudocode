/*
 * XREFs of ??_GShellModeConfig@ShellMode@SystemSettings@@UEAAPEAXI@Z @ 0x1800A8410
 * Callers:
 *     <none>
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800536BC (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1CRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800713A0 (--1CRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ShellMode::ShellModeConfig *__fastcall SystemSettings::ShellMode::ShellModeConfig::`scalar deleting destructor'(
        SystemSettings::ShellMode::ShellModeConfig *this,
        char a2)
{
  `vector destructor iterator'(
    (char *)this + 200,
    24LL,
    3LL,
    (void (__fastcall *)(char *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  SystemSettings::DataModel::CRegBoolSetting::~CRegBoolSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

/*
 * XREFs of ?_CanApply@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x180063D70
 * Callers:
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180060AC0 (-GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 * Callees:
 *     ?GetActiveHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18005FF18 (-GetActiveHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x180064388 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CHighContrastTheme::_CanApply(LPCWCH *this)
{
  bool IsModified; // bl
  SystemSettings::DataModel::CHighContrastHelper *v3; // rcx
  const WCHAR *StringRawBuffer; // rax
  HSTRING string; // [rsp+48h] [rbp+10h] BYREF

  IsModified = SystemSettings::DataModel::CHighContrastTheme::_IsModified((SystemSettings::DataModel::CHighContrastTheme *)this);
  if ( !IsModified )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    if ( (int)SystemSettings::DataModel::CHighContrastHelper::GetActiveHCTheme(v3, &string) >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      IsModified = CompareStringOrdinal(this[31], -1, StringRawBuffer, -1, 1) != 2;
    }
    WindowsDeleteString(string);
  }
  return IsModified;
}

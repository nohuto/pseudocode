/*
 * XREFs of ?ForceHomeGroupAvailable@@YA_NXZ @ 0x1800A0A04
 * Callers:
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x18009E130 (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 *     ?EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18038D330 (-EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     <none>
 */

bool ForceHomeGroupAvailable(void)
{
  int v0; // ecx
  bool result; // al

  v0 = dword_1806BCA6C;
  if ( dword_1806BCA6C )
    return v0 == 1;
  if ( !SHRegGetBoolValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"ForceHomeGroupOn",
          0) )
  {
    v0 = 2;
    dword_1806BCA6C = 2;
    return v0 == 1;
  }
  result = 1;
  dword_1806BCA6C = 1;
  return result;
}

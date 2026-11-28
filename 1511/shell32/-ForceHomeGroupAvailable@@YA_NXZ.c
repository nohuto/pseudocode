/*
 * XREFs of ?ForceHomeGroupAvailable@@YA_NXZ @ 0x180092DCC
 * Callers:
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x1800906E4 (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 *     ?EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1802D5C60 (-EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     <none>
 */

bool ForceHomeGroupAvailable(void)
{
  int v0; // ecx
  bool result; // al

  v0 = dword_18070CC68;
  if ( dword_18070CC68 )
    return v0 == 1;
  if ( !SHRegGetBoolValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"ForceHomeGroupOn",
          0) )
  {
    v0 = 2;
    dword_18070CC68 = 2;
    return v0 == 1;
  }
  result = 1;
  dword_18070CC68 = 1;
  return result;
}

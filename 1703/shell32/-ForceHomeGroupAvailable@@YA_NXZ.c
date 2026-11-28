/*
 * XREFs of ?ForceHomeGroupAvailable@@YA_NXZ @ 0x1800B089C
 * Callers:
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x1800ADE68 (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 *     ?EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1802F72D0 (-EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     <none>
 */

bool ForceHomeGroupAvailable(void)
{
  int v0; // ecx
  bool result; // al

  v0 = dword_1805EDFC0;
  if ( dword_1805EDFC0 )
    return v0 == 1;
  if ( !SHRegGetBoolValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"ForceHomeGroupOn",
          0) )
  {
    v0 = 2;
    dword_1805EDFC0 = 2;
    return v0 == 1;
  }
  result = 1;
  dword_1805EDFC0 = 1;
  return result;
}

/*
 * XREFs of ?IsOneSyncAccountListEnabled@@YA_NXZ @ 0x18000CAF0
 * Callers:
 *     ?ShouldDisplayOneSyncAccountList@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18000CAD0 (-ShouldDisplayOneSyncAccountList@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     <none>
 */

char IsOneSyncAccountListEnabled(void)
{
  int v0; // eax
  char v1; // bl
  DWORD v3; // [rsp+50h] [rbp+8h] BYREF
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF
  int v5; // [rsp+60h] [rbp+18h] BYREF

  v0 = dword_18070AB68;
  v1 = 1;
  if ( !dword_18070AB68 )
  {
    v4 = 0;
    v3 = 4;
    if ( !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
            L"OneSyncAccountList",
            0x10010u,
            &v4,
            &v5,
            &v3) )
    {
      if ( v5 == 1 )
      {
        dword_18070AB68 = 1;
        return v1;
      }
      dword_18070AB68 = 2;
      return 0;
    }
    v0 = 1;
    dword_18070AB68 = 1;
  }
  if ( v0 != 1 )
    return 0;
  return v1;
}

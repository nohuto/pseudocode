/*
 * XREFs of IsSettingSyncEnabled @ 0x18057C098
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A94E0 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_GetSettingSyncState@CPackageInformation@@AEAA_NXZ @ 0x1803FECA0 (-_GetSettingSyncState@CPackageInformation@@AEAA_NXZ.c)
 * Callees:
 *     sub_18057BF48 @ 0x18057BF48 (sub_18057BF48.c)
 *     ?IsBackupAllowedByGroupPolicy@@YA_NPEAW4SETTINGSYNCREQUIREMENTSTATUS@@@Z @ 0x18057BFD4 (-IsBackupAllowedByGroupPolicy@@YA_NPEAW4SETTINGSYNCREQUIREMENTSTATUS@@@Z.c)
 *     IsBackupAppDataEnabled @ 0x18057C044 (IsBackupAppDataEnabled.c)
 *     IsRoamingEnabled @ 0x18058C3FC (IsRoamingEnabled.c)
 */

char __fastcall IsSettingSyncEnabled(__int64 a1)
{
  char v1; // bl
  __int64 v2; // rcx
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+34h] [rbp+Ch]
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = HIDWORD(a1);
  v1 = 0;
  v4 = 0;
  if ( (!IsBackupAllowedByGroupPolicy((enum SETTINGSYNCREQUIREMENTSTATUS *)&v6)
     || (int)sub_18057BF48((__int64)&v4) < 0
     || (v4 & 4) == 0 && (v4 & 0x10) == 0)
    && !v6
    || IsBackupAppDataEnabled(v2)
    || (unsigned __int8)IsRoamingEnabled() )
  {
    return 1;
  }
  return v1;
}

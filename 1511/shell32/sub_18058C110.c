/*
 * XREFs of sub_18058C110 @ 0x18058C110
 * Callers:
 *     ?IsBackupAllowedByGroupPolicy@@YA_NPEAW4SETTINGSYNCREQUIREMENTSTATUS@@@Z @ 0x18057BFD4 (-IsBackupAllowedByGroupPolicy@@YA_NPEAW4SETTINGSYNCREQUIREMENTSTATUS@@@Z.c)
 *     IsRoamingEnabled @ 0x18058C3FC (IsRoamingEnabled.c)
 * Callees:
 *     ?_GetCachedProfileType@@YAJPEAK@Z @ 0x18058C310 (-_GetCachedProfileType@@YAJPEAK@Z.c)
 */

char __fastcall sub_18058C110(int *a1, char a2)
{
  int OsSafeBootMode; // eax
  int v3; // ebx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  OsSafeBootMode = dword_18070FB00;
  v3 = 0;
  if ( !dword_18070FB00 )
  {
    OsSafeBootMode = GetOsSafeBootMode(&v7);
    if ( OsSafeBootMode && v7 )
    {
      dword_18070FB00 = 1;
LABEL_7:
      v3 = 6;
      goto LABEL_15;
    }
    OsSafeBootMode = 2;
    dword_18070FB00 = 2;
  }
  if ( OsSafeBootMode == 1 )
    goto LABEL_7;
  OsSafeBootMode = _GetCachedProfileType(&v7);
  if ( OsSafeBootMode >= 0 )
  {
    LOBYTE(OsSafeBootMode) = v7;
    if ( (v7 & 4) != 0 )
    {
      v3 = 3;
    }
    else if ( (v7 & 1) != 0 )
    {
      v3 = 4;
    }
    else
    {
      LOBYTE(OsSafeBootMode) = v7 & 2;
      if ( (v7 & 2) != 0 )
        v3 = 5;
    }
  }
LABEL_15:
  if ( !a2 && !v3 )
  {
    OsSafeBootMode = SettingSync_IsAllowedByGroupPolicy(0LL);
    if ( !OsSafeBootMode )
    {
      OsSafeBootMode = SettingSync_IsAllowedByGroupPolicy(1LL);
      if ( !OsSafeBootMode )
        v3 = 2;
    }
  }
  *a1 = v3;
  return OsSafeBootMode;
}

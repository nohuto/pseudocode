/*
 * XREFs of ?IsBackupAllowedByGroupPolicy@@YA_NPEAW4SETTINGSYNCREQUIREMENTSTATUS@@@Z @ 0x18057BFD4
 * Callers:
 *     IsBackupAppDataEnabled @ 0x18057C044 (IsBackupAppDataEnabled.c)
 *     IsSettingSyncEnabled @ 0x18057C098 (IsSettingSyncEnabled.c)
 * Callees:
 *     sub_18058C110 @ 0x18058C110 (sub_18058C110.c)
 *     sub_18058C1E0 @ 0x18058C1E0 (sub_18058C1E0.c)
 */

bool __fastcall IsBackupAllowedByGroupPolicy(enum SETTINGSYNCREQUIREMENTSTATUS *a1)
{
  __int64 v2; // rdx
  int v3; // edi
  int v5; // [rsp+30h] [rbp+8h] BYREF

  SettingSync_IsAllowedByGroupPolicy(4LL);
  LOBYTE(v2) = (unsigned int)SettingSync_IsAllowedByGroupPolicy(16LL) == 0;
  sub_18058C110(&v5, v2);
  v3 = v5;
  if ( !v5 && !(unsigned __int8)sub_18058C1E0() )
    ++v3;
  if ( a1 )
    *(_DWORD *)a1 = v3;
  return v3 == 0;
}

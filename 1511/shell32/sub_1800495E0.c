/*
 * XREFs of sub_1800495E0 @ 0x1800495E0
 * Callers:
 *     ?IsApplicable@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z @ 0x1800474D0 (-IsApplicable@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045C20 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_1800495E0(__int64 a1, bool *a2)
{
  char v2; // di
  __int64 (__fastcall *v5)(SystemSettings::Environment *, bool *); // rsi
  int v6; // eax
  __int64 (__fastcall *v7)(SystemSettings::Environment *, bool *); // rsi
  int v8; // eax
  __int64 (__fastcall *v9)(SystemSettings::Environment *, bool *); // rsi
  int v10; // eax
  __int64 (__fastcall *v11)(SystemSettings::Environment *, bool *); // rsi
  int IsServerSKU; // eax

  v2 = 0;
  if ( !*(_BYTE *)(a1 + 456) )
  {
    v5 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 472);
    v6 = v5 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 457), a2)
       : ((__int64 (__fastcall *)(__int64))v5)(a1 + 457);
    if ( v6 >= 0 )
      *(_BYTE *)(a1 + 456) = 1;
  }
  if ( *(_BYTE *)(a1 + 457) )
    return 1;
  if ( !*(_BYTE *)(a1 + 168) )
  {
    v7 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 184);
    v8 = v7 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 169), a2)
       : ((__int64 (__fastcall *)(__int64))v7)(a1 + 169);
    if ( v8 >= 0 )
      *(_BYTE *)(a1 + 168) = 1;
  }
  if ( *(_BYTE *)(a1 + 169) )
    return 1;
  if ( !*(_BYTE *)(a1 + 552) )
  {
    v9 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 568);
    v10 = v9 == SystemSettings::Environment::IsServerSKU
        ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 553), a2)
        : ((__int64 (__fastcall *)(__int64))v9)(a1 + 553);
    if ( v10 >= 0 )
      *(_BYTE *)(a1 + 552) = 1;
  }
  if ( *(_BYTE *)(a1 + 553) )
    return 1;
  if ( !*(_BYTE *)(a1 + 488) )
  {
    v11 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 504);
    if ( v11 == SystemSettings::Environment::IsServerSKU )
      IsServerSKU = SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 489), a2);
    else
      IsServerSKU = ((__int64 (__fastcall *)(__int64))v11)(a1 + 489);
    if ( IsServerSKU >= 0 )
      *(_BYTE *)(a1 + 488) = 1;
  }
  if ( *(_BYTE *)(a1 + 489) )
    return 1;
  return v2;
}

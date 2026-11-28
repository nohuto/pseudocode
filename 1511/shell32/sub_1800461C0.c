/*
 * XREFs of sub_1800461C0 @ 0x1800461C0
 * Callers:
 *     ?IsApplicable@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z @ 0x1800474D0 (-IsApplicable@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045C20 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_1800461C0(__int64 a1, bool *a2)
{
  __int64 (__fastcall *v4)(SystemSettings::Environment *, bool *); // rdi
  int IsServerSKU; // eax

  if ( !*(_BYTE *)(a1 + 1608) )
  {
    v4 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 1624);
    if ( v4 == SystemSettings::Environment::IsServerSKU )
      IsServerSKU = SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 1609), a2);
    else
      IsServerSKU = ((__int64 (__fastcall *)(__int64))v4)(a1 + 1609);
    if ( IsServerSKU >= 0 )
      *(_BYTE *)(a1 + 1608) = 1;
  }
  return *(_BYTE *)(a1 + 1609);
}

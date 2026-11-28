/*
 * XREFs of sub_180566AF0 @ 0x180566AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045C20 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

bool __fastcall sub_180566AF0(__int64 a1, bool *a2)
{
  __int64 (__fastcall *v3)(SystemSettings::Environment *, bool *); // rsi
  int IsServerSKU; // eax

  if ( !*(_BYTE *)(a1 + 1384) )
  {
    v3 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 1400);
    if ( v3 == SystemSettings::Environment::IsServerSKU )
      IsServerSKU = SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 1385), a2);
    else
      IsServerSKU = ((__int64 (__fastcall *)(__int64))v3)(a1 + 1385);
    if ( IsServerSKU >= 0 )
      *(_BYTE *)(a1 + 1384) = 1;
  }
  return *(_BYTE *)(a1 + 1385) == 0;
}

/*
 * XREFs of sub_180045D40 @ 0x180045D40
 * Callers:
 *     <none>
 * Callees:
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045C20 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_180045D40(__int64 a1, bool *a2)
{
  char v2; // di
  __int64 (__fastcall *v5)(SystemSettings::Environment *, bool *); // rsi
  int v6; // eax
  __int64 (__fastcall *v7)(SystemSettings::Environment *, bool *); // rsi
  int IsServerSKU; // eax

  v2 = 0;
  if ( !*(_BYTE *)(a1 + 1640) )
  {
    v5 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 1656);
    v6 = v5 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 1641), a2)
       : ((__int64 (__fastcall *)(__int64))v5)(a1 + 1641);
    if ( v6 >= 0 )
      *(_BYTE *)(a1 + 1640) = 1;
  }
  if ( *(_BYTE *)(a1 + 1641) )
    return 1;
  if ( !*(_BYTE *)(a1 + 1224) )
  {
    v7 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 1240);
    if ( v7 == SystemSettings::Environment::IsServerSKU )
      IsServerSKU = SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 1225), a2);
    else
      IsServerSKU = ((__int64 (__fastcall *)(__int64))v7)(a1 + 1225);
    if ( IsServerSKU >= 0 )
      *(_BYTE *)(a1 + 1224) = 1;
  }
  if ( *(_BYTE *)(a1 + 1225) )
    return 1;
  return v2;
}

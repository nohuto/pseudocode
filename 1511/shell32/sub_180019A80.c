/*
 * XREFs of sub_180019A80 @ 0x180019A80
 * Callers:
 *     <none>
 * Callees:
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045C20 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_180019A80(__int64 a1, bool *a2)
{
  char v3; // di
  __int64 (__fastcall *v5)(SystemSettings::Environment *__hidden, bool *); // rsi
  int v6; // eax
  __int64 (__fastcall *v7)(SystemSettings::Environment *__hidden, bool *); // rsi
  int IsServerSKU; // eax

  v3 = 1;
  if ( !*(_BYTE *)(a1 + 72) )
  {
    v5 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 88);
    v6 = v5 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 73), a2)
       : ((__int64 (__fastcall *)(__int64))v5)(a1 + 73);
    if ( v6 >= 0 )
      *(_BYTE *)(a1 + 72) = 1;
  }
  if ( *(_BYTE *)(a1 + 73) )
    return 0;
  if ( !*(_BYTE *)(a1 + 1512) )
  {
    v7 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 1528);
    if ( v7 == SystemSettings::Environment::IsServerSKU )
      IsServerSKU = SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 1513), a2);
    else
      IsServerSKU = ((__int64 (__fastcall *)(__int64))v7)(a1 + 1513);
    if ( IsServerSKU >= 0 )
      *(_BYTE *)(a1 + 1512) = 1;
  }
  if ( !*(_BYTE *)(a1 + 1513) )
    return 0;
  return v3;
}

/*
 * XREFs of sub_18001B1F0 @ 0x18001B1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045C20 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18001B1F0(__int64 a1, bool *a2)
{
  char v3; // di
  __int64 (__fastcall *v4)(SystemSettings::Environment *__hidden, bool *); // rsi
  int v5; // eax
  __int64 (__fastcall *v6)(SystemSettings::Environment *__hidden, bool *); // rsi
  int IsServerSKU; // eax

  v3 = 1;
  if ( !*(_BYTE *)(a1 + 72) )
  {
    v4 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 88);
    v5 = v4 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 73), a2)
       : ((__int64 (__fastcall *)(__int64))v4)(a1 + 73);
    if ( v5 >= 0 )
      *(_BYTE *)(a1 + 72) = 1;
  }
  if ( *(_BYTE *)(a1 + 73) )
    return 0;
  if ( !*(_BYTE *)(a1 + 2184) )
  {
    v6 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 2200);
    if ( v6 == SystemSettings::Environment::IsServerSKU )
      IsServerSKU = SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 2185), a2);
    else
      IsServerSKU = ((__int64 (__fastcall *)(__int64))v6)(a1 + 2185);
    if ( IsServerSKU >= 0 )
      *(_BYTE *)(a1 + 2184) = 1;
  }
  if ( !*(_BYTE *)(a1 + 2185) )
    return 0;
  return v3;
}

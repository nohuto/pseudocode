/*
 * XREFs of sub_18001B520 @ 0x18001B520
 * Callers:
 *     <none>
 * Callees:
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045C20 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18001B520(__int64 a1, bool *a2)
{
  char v3; // di
  __int64 (__fastcall *v4)(SystemSettings::Environment *__hidden, bool *); // rsi
  int v5; // eax
  __int64 (__fastcall *v6)(SystemSettings::Environment *__hidden, bool *); // rsi
  int v7; // eax
  __int64 (__fastcall *v8)(SystemSettings::Environment *__hidden, bool *); // rsi
  int IsServerSKU; // eax

  v3 = 1;
  if ( !*(_BYTE *)(a1 + 1384) )
  {
    v4 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 1400);
    v5 = v4 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 1385), a2)
       : ((__int64 (__fastcall *)(__int64))v4)(a1 + 1385);
    if ( v5 >= 0 )
      *(_BYTE *)(a1 + 1384) = 1;
  }
  if ( *(_BYTE *)(a1 + 1385) )
    return 0;
  if ( !*(_BYTE *)(a1 + 1416) )
  {
    v6 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 1432);
    v7 = v6 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 1417), a2)
       : ((__int64 (__fastcall *)(__int64))v6)(a1 + 1417);
    if ( v7 >= 0 )
      *(_BYTE *)(a1 + 1416) = 1;
  }
  if ( !*(_BYTE *)(a1 + 1417) )
    return 0;
  if ( !*(_BYTE *)(a1 + 1448) )
  {
    v8 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 1464);
    if ( v8 == SystemSettings::Environment::IsServerSKU )
      IsServerSKU = SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 1449), a2);
    else
      IsServerSKU = ((__int64 (__fastcall *)(__int64))v8)(a1 + 1449);
    if ( IsServerSKU >= 0 )
      *(_BYTE *)(a1 + 1448) = 1;
  }
  if ( *(_BYTE *)(a1 + 1449) )
    return 0;
  return v3;
}

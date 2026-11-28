/*
 * XREFs of sub_180566100 @ 0x180566100
 * Callers:
 *     <none>
 * Callees:
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045C20 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_180566100(__int64 a1, bool *a2)
{
  char v2; // di
  __int64 (__fastcall *v4)(SystemSettings::Environment *, bool *); // rsi
  int v5; // eax
  __int64 (__fastcall *v6)(SystemSettings::Environment *, bool *); // rsi
  int v7; // eax
  __int64 (__fastcall *v8)(SystemSettings::Environment *, bool *); // rsi
  int IsServerSKU; // eax

  v2 = 0;
  if ( !*(_BYTE *)(a1 + 2504) )
  {
    v4 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 2520);
    v5 = v4 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 2505), a2)
       : ((__int64 (__fastcall *)(__int64))v4)(a1 + 2505);
    if ( v5 >= 0 )
      *(_BYTE *)(a1 + 2504) = 1;
  }
  if ( *(_BYTE *)(a1 + 2505) )
    return 1;
  if ( !*(_BYTE *)(a1 + 2536) )
  {
    v6 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 2552);
    v7 = v6 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 2537), a2)
       : ((__int64 (__fastcall *)(__int64))v6)(a1 + 2537);
    if ( v7 >= 0 )
      *(_BYTE *)(a1 + 2536) = 1;
  }
  if ( *(_BYTE *)(a1 + 2537) )
    return 1;
  if ( !*(_BYTE *)(a1 + 2440) )
  {
    v8 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 2456);
    if ( v8 == SystemSettings::Environment::IsServerSKU )
      IsServerSKU = SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 2441), a2);
    else
      IsServerSKU = ((__int64 (__fastcall *)(__int64))v8)(a1 + 2441);
    if ( IsServerSKU >= 0 )
      *(_BYTE *)(a1 + 2440) = 1;
  }
  if ( *(_BYTE *)(a1 + 2441) )
    return 1;
  return v2;
}

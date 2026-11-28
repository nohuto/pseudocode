/*
 * XREFs of sub_1805652F0 @ 0x1805652F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045C20 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_1805652F0(__int64 a1, bool *a2)
{
  char v3; // di
  __int64 (__fastcall *v4)(SystemSettings::Environment *, bool *); // rsi
  int v5; // eax
  __int64 (__fastcall *v6)(SystemSettings::Environment *, bool *); // rsi
  int IsServerSKU; // eax

  v3 = 1;
  if ( !*(_BYTE *)(a1 + 1384) )
  {
    v4 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 1400);
    v5 = v4 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 1385), a2)
       : ((__int64 (__fastcall *)(__int64))v4)(a1 + 1385);
    if ( v5 >= 0 )
      *(_BYTE *)(a1 + 1384) = 1;
  }
  if ( *(_BYTE *)(a1 + 1385) )
    return 0;
  if ( !*(_BYTE *)(a1 + 2952) )
  {
    v6 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 2968);
    if ( v6 == SystemSettings::Environment::IsServerSKU )
      IsServerSKU = SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 2953), a2);
    else
      IsServerSKU = ((__int64 (__fastcall *)(__int64))v6)(a1 + 2953);
    if ( IsServerSKU >= 0 )
      *(_BYTE *)(a1 + 2952) = 1;
  }
  if ( !*(_BYTE *)(a1 + 2953) )
    return 0;
  return v3;
}

/*
 * XREFs of sub_180045C50 @ 0x180045C50
 * Callers:
 *     <none>
 * Callees:
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045C20 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_180045C50(__int64 a1, bool *a2)
{
  char v3; // di
  __int64 (__fastcall *v5)(SystemSettings::Environment *, bool *); // rsi
  int v6; // eax
  __int64 (__fastcall *v7)(SystemSettings::Environment *, bool *); // rsi
  int IsServerSKU; // eax

  v3 = 1;
  if ( !*(_BYTE *)(a1 + 584) )
  {
    v5 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 600);
    v6 = v5 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 585), a2)
       : ((__int64 (__fastcall *)(__int64))v5)(a1 + 585);
    if ( v6 >= 0 )
      *(_BYTE *)(a1 + 584) = 1;
  }
  if ( *(_BYTE *)(a1 + 585) )
    return 0;
  if ( !*(_BYTE *)(a1 + 648) )
  {
    v7 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 664);
    if ( v7 == SystemSettings::Environment::IsServerSKU )
      IsServerSKU = SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 649), a2);
    else
      IsServerSKU = ((__int64 (__fastcall *)(__int64))v7)(a1 + 649);
    if ( IsServerSKU >= 0 )
      *(_BYTE *)(a1 + 648) = 1;
  }
  if ( !*(_BYTE *)(a1 + 649) )
    return 0;
  return v3;
}

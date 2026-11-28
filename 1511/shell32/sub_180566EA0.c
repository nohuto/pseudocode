/*
 * XREFs of sub_180566EA0 @ 0x180566EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045C20 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_180566EA0(__int64 a1, bool *a2)
{
  char v3; // di
  __int64 (__fastcall *v4)(SystemSettings::Environment *, bool *); // rsi
  int v5; // eax
  __int64 (__fastcall *v6)(SystemSettings::Environment *, bool *); // rsi
  int IsServerSKU; // eax

  v3 = 1;
  if ( !*(_BYTE *)(a1 + 1576) )
  {
    v4 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 1592);
    v5 = v4 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 1577), a2)
       : ((__int64 (__fastcall *)(__int64))v4)(a1 + 1577);
    if ( v5 >= 0 )
      *(_BYTE *)(a1 + 1576) = 1;
  }
  if ( !*(_BYTE *)(a1 + 1577) )
    return 0;
  if ( !*(_BYTE *)(a1 + 2216) )
  {
    v6 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 2232);
    if ( v6 == SystemSettings::Environment::IsServerSKU )
      IsServerSKU = SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 2217), a2);
    else
      IsServerSKU = ((__int64 (__fastcall *)(__int64))v6)(a1 + 2217);
    if ( IsServerSKU >= 0 )
      *(_BYTE *)(a1 + 2216) = 1;
  }
  if ( !*(_BYTE *)(a1 + 2217) )
    return 0;
  return v3;
}

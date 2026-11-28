/*
 * XREFs of sub_18001A0F0 @ 0x18001A0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045C20 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18001A0F0(__int64 a1, bool *a2)
{
  char v3; // di
  __int64 (__fastcall *v5)(SystemSettings::Environment *__hidden, bool *); // rsi
  int v6; // eax
  __int64 (__fastcall *v7)(SystemSettings::Environment *__hidden, bool *); // rsi
  int IsServerSKU; // eax

  v3 = 1;
  if ( !*(_BYTE *)(a1 + 1576) )
  {
    v5 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 1592);
    v6 = v5 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 1577), a2)
       : ((__int64 (__fastcall *)(__int64))v5)(a1 + 1577);
    if ( v6 >= 0 )
      *(_BYTE *)(a1 + 1576) = 1;
  }
  if ( !*(_BYTE *)(a1 + 1577) )
    return 0;
  if ( !*(_BYTE *)(a1 + 2216) )
  {
    v7 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 2232);
    if ( v7 == SystemSettings::Environment::IsServerSKU )
      IsServerSKU = SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 2217), a2);
    else
      IsServerSKU = ((__int64 (__fastcall *)(__int64))v7)(a1 + 2217);
    if ( IsServerSKU >= 0 )
      *(_BYTE *)(a1 + 2216) = 1;
  }
  if ( !*(_BYTE *)(a1 + 2217) )
    return 0;
  return v3;
}

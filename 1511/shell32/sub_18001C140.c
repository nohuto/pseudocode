/*
 * XREFs of sub_18001C140 @ 0x18001C140
 * Callers:
 *     <none>
 * Callees:
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045C20 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18001C140(__int64 a1, bool *a2)
{
  char v3; // di
  __int64 (__fastcall *v4)(SystemSettings::Environment *__hidden, bool *); // rsi
  int v5; // eax
  __int64 (__fastcall *v7)(SystemSettings::Environment *__hidden, bool *); // rsi
  int IsServerSKU; // eax

  v3 = 1;
  if ( !*(_BYTE *)(a1 + 232) )
  {
    v4 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 248);
    v5 = v4 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 233), a2)
       : ((__int64 (__fastcall *)(__int64))v4)(a1 + 233);
    if ( v5 >= 0 )
      *(_BYTE *)(a1 + 232) = 1;
  }
  if ( !*(_BYTE *)(a1 + 233) )
    return 0;
  if ( !*(_BYTE *)(a1 + 264) )
  {
    v7 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 280);
    if ( v7 == SystemSettings::Environment::IsServerSKU )
      IsServerSKU = SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 265), a2);
    else
      IsServerSKU = ((__int64 (__fastcall *)(__int64))v7)(a1 + 265);
    if ( IsServerSKU >= 0 )
      *(_BYTE *)(a1 + 264) = 1;
  }
  if ( !*(_BYTE *)(a1 + 265) )
    return 0;
  return v3;
}

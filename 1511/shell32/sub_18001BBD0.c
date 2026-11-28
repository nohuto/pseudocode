/*
 * XREFs of sub_18001BBD0 @ 0x18001BBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045C20 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18001BBD0(__int64 a1, bool *a2)
{
  char v2; // di
  __int64 (__fastcall *v4)(SystemSettings::Environment *__hidden, bool *); // rsi
  int v5; // eax
  __int64 (__fastcall *v6)(SystemSettings::Environment *__hidden, bool *); // rsi
  int IsServerSKU; // eax

  v2 = 0;
  if ( !*(_BYTE *)(a1 + 200) )
  {
    v4 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 216);
    v5 = v4 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 201), a2)
       : ((__int64 (__fastcall *)(__int64))v4)(a1 + 201);
    if ( v5 >= 0 )
      *(_BYTE *)(a1 + 200) = 1;
  }
  if ( *(_BYTE *)(a1 + 201) )
    return 1;
  if ( !*(_BYTE *)(a1 + 232) )
  {
    v6 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 248);
    if ( v6 == SystemSettings::Environment::IsServerSKU )
      IsServerSKU = SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 233), a2);
    else
      IsServerSKU = ((__int64 (__fastcall *)(__int64))v6)(a1 + 233);
    if ( IsServerSKU >= 0 )
      *(_BYTE *)(a1 + 232) = 1;
  }
  if ( *(_BYTE *)(a1 + 233) )
    return 1;
  return v2;
}

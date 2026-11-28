/*
 * XREFs of sub_180019E90 @ 0x180019E90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045C20 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_180019E90(__int64 a1, bool *a2)
{
  char v3; // di
  __int64 (__fastcall *v5)(SystemSettings::Environment *__hidden, bool *); // rsi
  int v6; // eax
  __int64 (__fastcall *v7)(SystemSettings::Environment *__hidden, bool *); // rsi
  int v8; // eax
  __int64 (__fastcall *v9)(SystemSettings::Environment *__hidden, bool *); // rsi
  int IsServerSKU; // eax

  v3 = 1;
  if ( !*(_BYTE *)(a1 + 1224) )
  {
    v5 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 1240);
    v6 = v5 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 1225), a2)
       : ((__int64 (__fastcall *)(__int64))v5)(a1 + 1225);
    if ( v6 >= 0 )
      *(_BYTE *)(a1 + 1224) = 1;
  }
  if ( !*(_BYTE *)(a1 + 1225) )
    return 0;
  if ( !*(_BYTE *)(a1 + 1256) )
  {
    v7 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 1272);
    v8 = v7 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 1257), a2)
       : ((__int64 (__fastcall *)(__int64))v7)(a1 + 1257);
    if ( v8 >= 0 )
      *(_BYTE *)(a1 + 1256) = 1;
  }
  if ( *(_BYTE *)(a1 + 1257) )
    return 0;
  if ( !*(_BYTE *)(a1 + 2216) )
  {
    v9 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 2232);
    if ( v9 == SystemSettings::Environment::IsServerSKU )
      IsServerSKU = SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 2217), a2);
    else
      IsServerSKU = ((__int64 (__fastcall *)(__int64))v9)(a1 + 2217);
    if ( IsServerSKU >= 0 )
      *(_BYTE *)(a1 + 2216) = 1;
  }
  if ( !*(_BYTE *)(a1 + 2217) )
    return 0;
  return v3;
}

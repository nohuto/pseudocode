/*
 * XREFs of sub_180566400 @ 0x180566400
 * Callers:
 *     <none>
 * Callees:
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045C20 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_180566400(__int64 a1, bool *a2)
{
  char v3; // di
  __int64 (__fastcall *v4)(SystemSettings::Environment *, bool *); // rsi
  int v5; // eax
  __int64 (__fastcall *v6)(SystemSettings::Environment *, bool *); // rsi
  int v7; // eax
  __int64 (__fastcall *v8)(SystemSettings::Environment *, bool *); // rsi
  int v9; // eax
  __int64 (__fastcall *v10)(SystemSettings::Environment *, bool *); // rsi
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
  if ( !*(_BYTE *)(a1 + 1224) )
  {
    v6 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 1240);
    v7 = v6 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 1225), a2)
       : ((__int64 (__fastcall *)(__int64))v6)(a1 + 1225);
    if ( v7 >= 0 )
      *(_BYTE *)(a1 + 1224) = 1;
  }
  if ( !*(_BYTE *)(a1 + 1225) )
    return 0;
  if ( !*(_BYTE *)(a1 + 1256) )
  {
    v8 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 1272);
    v9 = v8 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 1257), a2)
       : ((__int64 (__fastcall *)(__int64))v8)(a1 + 1257);
    if ( v9 >= 0 )
      *(_BYTE *)(a1 + 1256) = 1;
  }
  if ( *(_BYTE *)(a1 + 1257) )
    return 0;
  if ( !*(_BYTE *)(a1 + 2216) )
  {
    v10 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 2232);
    if ( v10 == SystemSettings::Environment::IsServerSKU )
      IsServerSKU = SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 2217), a2);
    else
      IsServerSKU = ((__int64 (__fastcall *)(__int64))v10)(a1 + 2217);
    if ( IsServerSKU >= 0 )
      *(_BYTE *)(a1 + 2216) = 1;
  }
  if ( !*(_BYTE *)(a1 + 2217) )
    return 0;
  return v3;
}

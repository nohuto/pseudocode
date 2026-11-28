/*
 * XREFs of sub_180566F80 @ 0x180566F80
 * Callers:
 *     <none>
 * Callees:
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045C20 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_180566F80(__int64 a1, bool *a2)
{
  char v3; // di
  __int64 (__fastcall *v4)(SystemSettings::Environment *, bool *); // rsi
  int v5; // eax
  __int64 (__fastcall *v6)(SystemSettings::Environment *, bool *); // rsi
  int v7; // eax
  __int64 (__fastcall *v8)(SystemSettings::Environment *, bool *); // rsi
  int v9; // eax
  __int64 (__fastcall *v10)(SystemSettings::Environment *, bool *); // rsi
  int v11; // eax
  __int64 (__fastcall *v12)(SystemSettings::Environment *, bool *); // rsi
  int IsServerSKU; // eax

  v3 = 1;
  if ( !*(_BYTE *)(a1 + 1672) )
  {
    v4 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 1688);
    v5 = v4 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 1673), a2)
       : ((__int64 (__fastcall *)(__int64))v4)(a1 + 1673);
    if ( v5 >= 0 )
      *(_BYTE *)(a1 + 1672) = 1;
  }
  if ( !*(_BYTE *)(a1 + 1673) )
    return 0;
  if ( !*(_BYTE *)(a1 + 1576) )
  {
    v6 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 1592);
    v7 = v6 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 1577), a2)
       : ((__int64 (__fastcall *)(__int64))v6)(a1 + 1577);
    if ( v7 >= 0 )
      *(_BYTE *)(a1 + 1576) = 1;
  }
  if ( !*(_BYTE *)(a1 + 1577) )
    return 0;
  if ( !*(_BYTE *)(a1 + 616) )
  {
    v8 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 632);
    v9 = v8 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 617), a2)
       : ((__int64 (__fastcall *)(__int64))v8)(a1 + 617);
    if ( v9 >= 0 )
      *(_BYTE *)(a1 + 616) = 1;
  }
  if ( *(_BYTE *)(a1 + 617) )
    return 0;
  if ( !*(_BYTE *)(a1 + 72) )
  {
    v10 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 88);
    v11 = v10 == SystemSettings::Environment::IsServerSKU
        ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 73), a2)
        : ((__int64 (__fastcall *)(__int64))v10)(a1 + 73);
    if ( v11 >= 0 )
      *(_BYTE *)(a1 + 72) = 1;
  }
  if ( *(_BYTE *)(a1 + 73) )
  {
    if ( !*(_BYTE *)(a1 + 1000) )
    {
      v12 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 1016);
      if ( v12 == SystemSettings::Environment::IsServerSKU )
        IsServerSKU = SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 1001), a2);
      else
        IsServerSKU = ((__int64 (__fastcall *)(__int64))v12)(a1 + 1001);
      if ( IsServerSKU >= 0 )
        *(_BYTE *)(a1 + 1000) = 1;
    }
    if ( !*(_BYTE *)(a1 + 1001) )
      return 0;
  }
  return v3;
}

/*
 * XREFs of sub_18001A740 @ 0x18001A740
 * Callers:
 *     <none>
 * Callees:
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045C20 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18001A740(__int64 a1, bool *a2)
{
  char v3; // di
  __int64 (__fastcall *v4)(SystemSettings::Environment *__hidden, bool *); // rsi
  int v5; // eax
  __int64 (__fastcall *v6)(SystemSettings::Environment *__hidden, bool *); // rsi
  int v7; // eax
  __int64 (__fastcall *v8)(SystemSettings::Environment *__hidden, bool *); // rsi
  int v9; // eax
  __int64 (__fastcall *v11)(SystemSettings::Environment *__hidden, bool *); // rsi
  int IsServerSKU; // eax

  v3 = 1;
  if ( !*(_BYTE *)(a1 + 648) )
  {
    v4 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 664);
    v5 = v4 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 649), a2)
       : ((__int64 (__fastcall *)(__int64))v4)(a1 + 649);
    if ( v5 >= 0 )
      *(_BYTE *)(a1 + 648) = 1;
  }
  if ( !*(_BYTE *)(a1 + 649) )
    return 0;
  if ( !*(_BYTE *)(a1 + 72) )
  {
    v6 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 88);
    v7 = v6 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 73), a2)
       : ((__int64 (__fastcall *)(__int64))v6)(a1 + 73);
    if ( v7 >= 0 )
      *(_BYTE *)(a1 + 72) = 1;
  }
  if ( *(_BYTE *)(a1 + 73) )
    return 0;
  if ( !*(_BYTE *)(a1 + 2600) )
  {
    v8 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 2616);
    v9 = v8 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 2601), a2)
       : ((__int64 (__fastcall *)(__int64))v8)(a1 + 2601);
    if ( v9 >= 0 )
      *(_BYTE *)(a1 + 2600) = 1;
  }
  if ( !*(_BYTE *)(a1 + 2601) )
    return 0;
  if ( !*(_BYTE *)(a1 + 2664) )
  {
    v11 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 2680);
    if ( v11 == SystemSettings::Environment::IsServerSKU )
      IsServerSKU = SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 2665), a2);
    else
      IsServerSKU = ((__int64 (__fastcall *)(__int64))v11)(a1 + 2665);
    if ( IsServerSKU >= 0 )
      *(_BYTE *)(a1 + 2664) = 1;
  }
  if ( !*(_BYTE *)(a1 + 2665) )
    return 0;
  return v3;
}

/*
 * XREFs of sub_1800158B0 @ 0x1800158B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045C20 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_1800158B0(__int64 a1, bool *a2)
{
  char v3; // di
  __int64 (__fastcall *v5)(SystemSettings::Environment *__hidden, bool *); // rsi
  int v6; // eax
  __int64 (__fastcall *v7)(SystemSettings::Environment *__hidden, bool *); // rsi
  int v8; // eax
  __int64 (__fastcall *v9)(SystemSettings::Environment *__hidden, bool *); // rsi
  int v10; // eax
  __int64 (__fastcall *v11)(SystemSettings::Environment *__hidden, bool *); // rsi
  int IsServerSKU; // eax

  v3 = 1;
  if ( !*(_BYTE *)(a1 + 72) )
  {
    v5 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 88);
    v6 = v5 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 73), a2)
       : ((__int64 (__fastcall *)(__int64))v5)(a1 + 73);
    if ( v6 >= 0 )
      *(_BYTE *)(a1 + 72) = 1;
  }
  if ( *(_BYTE *)(a1 + 73) )
    return 0;
  if ( !*(_BYTE *)(a1 + 680) )
  {
    v7 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 696);
    v8 = v7 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 681), a2)
       : ((__int64 (__fastcall *)(__int64))v7)(a1 + 681);
    if ( v8 >= 0 )
      *(_BYTE *)(a1 + 680) = 1;
  }
  if ( *(_BYTE *)(a1 + 681) )
    return 0;
  if ( !*(_BYTE *)(a1 + 776) )
  {
    v9 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 792);
    v10 = v9 == SystemSettings::Environment::IsServerSKU
        ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 777), a2)
        : ((__int64 (__fastcall *)(__int64))v9)(a1 + 777);
    if ( v10 >= 0 )
      *(_BYTE *)(a1 + 776) = 1;
  }
  if ( *(_BYTE *)(a1 + 777) )
    return 0;
  if ( !*(_BYTE *)(a1 + 936) )
  {
    v11 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 952);
    if ( v11 == SystemSettings::Environment::IsServerSKU )
      IsServerSKU = SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 937), a2);
    else
      IsServerSKU = ((__int64 (__fastcall *)(__int64))v11)(a1 + 937);
    if ( IsServerSKU >= 0 )
      *(_BYTE *)(a1 + 936) = 1;
  }
  if ( *(_BYTE *)(a1 + 937) )
    return 0;
  return v3;
}

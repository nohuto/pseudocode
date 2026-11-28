/*
 * XREFs of sub_18001C0A0 @ 0x18001C0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045C20 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18001C0A0(__int64 a1, bool *a2)
{
  char v3; // di
  __int64 (__fastcall *v4)(SystemSettings::Environment *__hidden, bool *); // rsi
  int v5; // eax
  __int64 (__fastcall *v7)(SystemSettings::Environment *__hidden, bool *); // rsi
  int v8; // eax
  __int64 (__fastcall *v9)(SystemSettings::Environment *__hidden, bool *); // rsi
  int v10; // eax
  __int64 (__fastcall *v11)(SystemSettings::Environment *__hidden, bool *); // rsi
  int IsServerSKU; // eax

  v3 = 1;
  if ( !*(_BYTE *)(a1 + 1672) )
  {
    v4 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 1688);
    v5 = v4 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 1673), a2)
       : ((__int64 (__fastcall *)(__int64))v4)(a1 + 1673);
    if ( v5 >= 0 )
      *(_BYTE *)(a1 + 1672) = 1;
  }
  if ( !*(_BYTE *)(a1 + 1673) )
    return 0;
  if ( !*(_BYTE *)(a1 + 616) )
  {
    v7 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 632);
    v8 = v7 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 617), a2)
       : ((__int64 (__fastcall *)(__int64))v7)(a1 + 617);
    if ( v8 >= 0 )
      *(_BYTE *)(a1 + 616) = 1;
  }
  if ( *(_BYTE *)(a1 + 617) )
    return 0;
  if ( !*(_BYTE *)(a1 + 72) )
  {
    v9 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 88);
    v10 = v9 == SystemSettings::Environment::IsServerSKU
        ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 73), a2)
        : ((__int64 (__fastcall *)(__int64))v9)(a1 + 73);
    if ( v10 >= 0 )
      *(_BYTE *)(a1 + 72) = 1;
  }
  if ( *(_BYTE *)(a1 + 73) )
  {
    if ( !*(_BYTE *)(a1 + 1000) )
    {
      v11 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 1016);
      if ( v11 == SystemSettings::Environment::IsServerSKU )
        IsServerSKU = SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 1001), a2);
      else
        IsServerSKU = ((__int64 (__fastcall *)(__int64))v11)(a1 + 1001);
      if ( IsServerSKU >= 0 )
        *(_BYTE *)(a1 + 1000) = 1;
    }
    if ( !*(_BYTE *)(a1 + 1001) )
      return 0;
  }
  return v3;
}

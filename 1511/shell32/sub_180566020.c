/*
 * XREFs of sub_180566020 @ 0x180566020
 * Callers:
 *     <none>
 * Callees:
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045C20 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_180566020(__int64 a1, bool *a2)
{
  char v2; // di
  __int64 (__fastcall *v4)(SystemSettings::Environment *, bool *); // rsi
  int v5; // eax
  __int64 (__fastcall *v6)(SystemSettings::Environment *, bool *); // rsi
  int IsServerSKU; // eax

  v2 = 0;
  if ( !*(_BYTE *)(a1 + 1064) )
  {
    v4 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 1080);
    v5 = v4 == SystemSettings::Environment::IsServerSKU
       ? SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 1065), a2)
       : ((__int64 (__fastcall *)(__int64))v4)(a1 + 1065);
    if ( v5 >= 0 )
      *(_BYTE *)(a1 + 1064) = 1;
  }
  if ( !*(_BYTE *)(a1 + 1065) )
    return 1;
  if ( !*(_BYTE *)(a1 + 1096) )
  {
    v6 = *(__int64 (__fastcall **)(SystemSettings::Environment *, bool *))(a1 + 1112);
    if ( v6 == SystemSettings::Environment::IsServerSKU )
      IsServerSKU = SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 1097), a2);
    else
      IsServerSKU = ((__int64 (__fastcall *)(__int64))v6)(a1 + 1097);
    if ( IsServerSKU >= 0 )
      *(_BYTE *)(a1 + 1096) = 1;
  }
  if ( *(_BYTE *)(a1 + 1097) )
    return 1;
  return v2;
}

/*
 * XREFs of sub_18001C750 @ 0x18001C750
 * Callers:
 *     <none>
 * Callees:
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045C20 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18001C750(__int64 a1, bool *a2)
{
  __int64 (__fastcall *v3)(SystemSettings::Environment *__hidden, bool *); // rdi
  int IsServerSKU; // eax

  if ( !*(_BYTE *)(a1 + 136) )
  {
    v3 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 152);
    if ( v3 == SystemSettings::Environment::IsServerSKU )
      IsServerSKU = SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 137), a2);
    else
      IsServerSKU = ((__int64 (__fastcall *)(__int64))v3)(a1 + 137);
    if ( IsServerSKU >= 0 )
      *(_BYTE *)(a1 + 136) = 1;
  }
  return *(_BYTE *)(a1 + 137);
}

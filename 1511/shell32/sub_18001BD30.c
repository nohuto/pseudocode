/*
 * XREFs of sub_18001BD30 @ 0x18001BD30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045C20 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18001BD30(__int64 a1, bool *a2)
{
  __int64 (__fastcall *v4)(SystemSettings::Environment *__hidden, bool *); // rdi
  int IsServerSKU; // eax

  if ( !*(_BYTE *)(a1 + 2792) )
  {
    v4 = *(__int64 (__fastcall **)(SystemSettings::Environment *__hidden, bool *))(a1 + 2808);
    if ( v4 == SystemSettings::Environment::IsServerSKU )
      IsServerSKU = SystemSettings::Environment::IsServerSKU((SystemSettings::Environment *)(a1 + 2793), a2);
    else
      IsServerSKU = ((__int64 (__fastcall *)(__int64))v4)(a1 + 2793);
    if ( IsServerSKU >= 0 )
      *(_BYTE *)(a1 + 2792) = 1;
  }
  return *(_BYTE *)(a1 + 2793);
}

/*
 * XREFs of sub_180565A70 @ 0x180565A70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_180565A70(__int64 a1)
{
  char v2; // bp

  v2 = 1;
  if ( !*(_BYTE *)(a1 + 648) && (*(int (__fastcall **)(__int64))(a1 + 664))(a1 + 649) >= 0 )
    *(_BYTE *)(a1 + 648) = 1;
  if ( !*(_BYTE *)(a1 + 649) )
    return 0;
  if ( !*(_BYTE *)(a1 + 72) && (*(int (__fastcall **)(__int64))(a1 + 88))(a1 + 73) >= 0 )
    *(_BYTE *)(a1 + 72) = 1;
  if ( *(_BYTE *)(a1 + 73) )
    return 0;
  if ( !*(_BYTE *)(a1 + 2600) && (*(int (__fastcall **)(__int64))(a1 + 2616))(a1 + 2601) >= 0 )
    *(_BYTE *)(a1 + 2600) = 1;
  if ( !*(_BYTE *)(a1 + 2601) )
    return 0;
  if ( !*(_BYTE *)(a1 + 2728) && (*(int (__fastcall **)(__int64))(a1 + 2744))(a1 + 2729) >= 0 )
    *(_BYTE *)(a1 + 2728) = 1;
  if ( !*(_BYTE *)(a1 + 2729) )
    return 0;
  return v2;
}

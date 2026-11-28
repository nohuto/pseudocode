/*
 * XREFs of CanIndexLocationCheckPolicy @ 0x1804FDAC8
 * Callers:
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802723B0 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     LibraryAddLocations @ 0x1804E0068 (LibraryAddLocations.c)
 *     ?_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ @ 0x1804E24BC (-_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     CanIndexLocation @ 0x1804FD9FC (CanIndexLocation.c)
 *     IsLocationBlockedByPolicy @ 0x1804FED24 (IsLocationBlockedByPolicy.c)
 */

__int64 __fastcall CanIndexLocationCheckPolicy(__int64 a1, int *a2)
{
  unsigned int v3; // edi
  int v5; // ebx
  int v7; // [rsp+48h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  v7 = 0;
  if ( (unsigned int)CanIndexLocation(a1, &v7)
    && (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 40LL))(a1, 2147647488LL, &pv) >= 0 )
  {
    if ( (unsigned int)IsLocationBlockedByPolicy(pv) )
    {
      v5 = 3;
    }
    else
    {
      v5 = v7;
      v3 = 1;
    }
    CoTaskMemFree(pv);
  }
  else
  {
    v5 = v7;
  }
  if ( a2 )
    *a2 = v5;
  return v3;
}

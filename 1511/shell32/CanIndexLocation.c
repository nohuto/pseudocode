/*
 * XREFs of CanIndexLocation @ 0x1804FD9FC
 * Callers:
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802723B0 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     CanIncludeInLibrary @ 0x1804DED20 (CanIncludeInLibrary.c)
 *     AutoIndexLocations @ 0x1804FD8A0 (AutoIndexLocations.c)
 *     CanIndexLocationCheckPolicy @ 0x1804FDAC8 (CanIndexLocationCheckPolicy.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IsIndexerSupportedDriveType @ 0x1804FE908 (IsIndexerSupportedDriveType.c)
 */

__int64 __fastcall CanIndexLocation(__int64 a1, int *a2)
{
  unsigned int v4; // esi
  int v5; // edi
  int v7; // [rsp+40h] [rbp+8h] BYREF
  LPCWSTR pszPath; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 1077936128LL, &v7) >= 0
    && v7 == 0x40000000
    && (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, &pszPath) >= 0 )
  {
    if ( PathIsNetworkPathW(pszPath) )
    {
      v5 = 1;
    }
    else if ( (unsigned int)IsIndexerSupportedDriveType(pszPath) )
    {
      v4 = 1;
    }
    else
    {
      v5 = 2;
    }
    CoTaskMemFree((LPVOID)pszPath);
  }
  if ( a2 )
    *a2 = v5;
  return v4;
}

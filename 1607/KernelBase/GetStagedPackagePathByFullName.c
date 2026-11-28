/*
 * XREFs of GetStagedPackagePathByFullName @ 0x18000F670
 * Callers:
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x18000ABAC (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 * Callees:
 *     <none>
 */

LONG __stdcall GetStagedPackagePathByFullName(PCWSTR packageFullName, UINT32 *pathLength, PWSTR path)
{
  unsigned __int16 *v3; // r9

  if ( packageFullName && pathLength && (!*pathLength || path) )
    return ARI::GetStagedPackagePathForFullName((ARI *)packageFullName, (HKEY)pathLength, (unsigned int *)path, v3);
  else
    return 87;
}

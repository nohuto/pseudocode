/*
 * XREFs of GetPackagePathByFullName @ 0x1800350F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall GetPackagePathByFullName(PCWSTR packageFullName, UINT32 *pathLength, PWSTR path)
{
  unsigned __int16 *v3; // r9

  if ( packageFullName && pathLength && (!*pathLength || path) )
    return ARI::GetPackagePathForFullName((ARI *)packageFullName, (HKEY)pathLength, (unsigned int *)path, v3);
  else
    return 87;
}

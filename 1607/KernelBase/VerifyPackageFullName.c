/*
 * XREFs of VerifyPackageFullName @ 0x180010CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall VerifyPackageFullName(PCWSTR packageFullName)
{
  const unsigned __int16 *v1; // rdx

  return ARI::Internal::VerifyPackageFullName((ARI::Internal *)packageFullName, v1);
}

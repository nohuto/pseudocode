/*
 * XREFs of LsaOpenPolicy @ 0x1800CDEC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall LsaOpenPolicy(
        PLSA_UNICODE_STRING SystemName,
        PLSA_OBJECT_ATTRIBUTES ObjectAttributes,
        ACCESS_MASK DesiredAccess,
        PLSA_HANDLE PolicyHandle)
{
  if ( PolicyHandle )
    *PolicyHandle = 0LL;
  return -1073741511;
}

/*
 * XREFs of ?GetLastErrorError@@YAKXZ @ 0x180585AD4
 * Callers:
 *     ?HRESULTFromLastErrorError@@YAJXZ @ 0x180585AF4 (-HRESULTFromLastErrorError@@YAJXZ.c)
 * Callees:
 *     <none>
 */

DWORD GetLastErrorError(void)
{
  DWORD result; // eax

  result = GetLastError();
  if ( !result )
    return 1;
  return result;
}

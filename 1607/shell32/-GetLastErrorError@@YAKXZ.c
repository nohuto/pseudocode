/*
 * XREFs of ?GetLastErrorError@@YAKXZ @ 0x18052E798
 * Callers:
 *     ?HRESULTFromLastErrorError@@YAJXZ @ 0x18052E7B8 (-HRESULTFromLastErrorError@@YAJXZ.c)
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

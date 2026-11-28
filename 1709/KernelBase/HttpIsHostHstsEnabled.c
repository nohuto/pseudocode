/*
 * XREFs of HttpIsHostHstsEnabled @ 0x18007E770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall HttpIsHostHstsEnabled(PCWSTR pcwszUrl, PBOOL pfIsHsts)
{
  *pfIsHsts = 0;
  return 120;
}

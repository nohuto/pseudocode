/*
 * XREFs of mmioOpenW @ 0x1800D0730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HMMIO __stdcall mmioOpenW(LPWSTR pszFileName, LPMMIOINFO pmmioinfo, DWORD fdwOpen)
{
  if ( pmmioinfo )
    pmmioinfo->wErrorRet = 272;
  return 0LL;
}

/*
 * XREFs of ?_ClearFileNotifyInformationCopy@@YAHPEAX0@Z @ 0x180019670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _ClearFileNotifyInformationCopy(LPVOID *p, void *pData)
{
  if ( p )
    CoTaskMemFree(p[66]);
  return 1LL;
}

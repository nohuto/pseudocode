/*
 * XREFs of StringLengthWorkerW @ 0x180171E38
 * Callers:
 *     ?UpdateTitle@CTaskWindow@@UEAAXXZ @ 0x18009A900 (-UpdateTitle@CTaskWindow@@UEAAXXZ.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180171C44 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x180171C78 (-GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z.c)
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1802DDD78 (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringLengthWorkerW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  size_t v3; // r9
  HRESULT result; // eax

  v3 = cchMax;
  result = 0;
  if ( !cchMax )
    goto LABEL_9;
  do
  {
    if ( !*psz )
      break;
    ++psz;
    --cchMax;
  }
  while ( cchMax );
  if ( !cchMax )
LABEL_9:
    result = -2147024809;
  if ( pcchLength )
  {
    if ( result < 0 )
      *pcchLength = 0LL;
    else
      *pcchLength = v3 - cchMax;
  }
  return result;
}

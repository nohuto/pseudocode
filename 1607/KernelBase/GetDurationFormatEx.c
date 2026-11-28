/*
 * XREFs of GetDurationFormatEx @ 0x1800057A0
 * Callers:
 *     <none>
 * Callees:
 *     DoFormatDuration @ 0x18000584C (DoFormatDuration.c)
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     GetLocaleNullStringFromArrayInPool @ 0x1800424F4 (GetLocaleNullStringFromArrayInPool.c)
 */

int __stdcall GetDurationFormatEx(
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        const SYSTEMTIME *lpDuration,
        ULONGLONG ullDuration,
        LPCWSTR lpFormat,
        LPWSTR lpDurationStr,
        int cchDuration)
{
  __int64 NamedLocaleHashNode; // r9
  unsigned int v11; // r11d
  LPCWSTR LocaleNullStringFromArrayInPool; // r10
  DWORD v14; // ecx

  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName);
  if ( !NamedLocaleHashNode
    || (v11 = cchDuration, cchDuration < 0)
    || !lpDurationStr && cchDuration
    || lpDuration && ullDuration )
  {
    v14 = 87;
    goto LABEL_19;
  }
  if ( (dwFlags & 0xBFFFFFFF) != 0 || (LocaleNullStringFromArrayInPool = lpFormat) != 0LL && (dwFlags & 0x80000000) != 0 )
  {
    v14 = 1004;
LABEL_19:
    SetLastError_0(v14);
    return 0;
  }
  if ( lpDuration )
    ullDuration = 10000000 * (unsigned __int64)lpDuration->wMilliseconds / 0x3E8
                + 10000000
                * (lpDuration->wSecond + 60 * (lpDuration->wMinute + 60 * (lpDuration->wHour + 24LL * lpDuration->wDay)));
  if ( !lpFormat )
    LocaleNullStringFromArrayInPool = (LPCWSTR)GetLocaleNullStringFromArrayInPool(
                                                 *(_QWORD *)(NamedLocaleHashNode + 40),
                                                 *(unsigned int *)(*(_QWORD *)(NamedLocaleHashNode + 32) + 104LL),
                                                 0LL);
  return DoFormatDuration(ullDuration, LocaleNullStringFromArrayInPool, lpDurationStr, v11);
}

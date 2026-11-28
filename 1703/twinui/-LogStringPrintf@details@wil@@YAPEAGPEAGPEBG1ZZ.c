/*
 * XREFs of ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x18018BA24
 * Callers:
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x18018B77C (-GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180080BF4 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 */

wchar_t *wil::details::LogStringPrintf(wchar_t *dest, const wchar_t *destEnd, const wchar_t *format, ...)
{
  const wchar_t *v4; // rdi
  __int64 v5; // rax
  va_list argList; // [rsp+58h] [rbp+20h] BYREF

  va_start(argList, format);
  v4 = dest;
  StringCchVPrintfW(dest, destEnd - dest, format, argList);
  if ( destEnd != v4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v4[v5] );
    v4 += v5;
  }
  return (wchar_t *)v4;
}

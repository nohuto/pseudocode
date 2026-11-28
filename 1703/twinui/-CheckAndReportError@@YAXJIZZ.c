/*
 * XREFs of ?CheckAndReportError@@YAXJIZZ @ 0x180450CC0
 * Callers:
 *     ?SharedConvertHResultToWinRTFileAPIError@@YAJJIIPEAX@Z @ 0x1804537BC (-SharedConvertHResultToWinRTFileAPIError@@YAJJIIPEAX@Z.c)
 * Callees:
 *     ?OriginateErrorWithFormattedResourceStringArgsList@@YAXJPEAUHINSTANCE__@@IPEAPEAD@Z @ 0x180452658 (-OriginateErrorWithFormattedResourceStringArgsList@@YAXJPEAUHINSTANCE__@@IPEAPEAD@Z.c)
 */

void CheckAndReportError(HRESULT hr, HINSTANCE__ *uIDResource, ...)
{
  char *args; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, uIDResource);
  if ( hr < 0 )
  {
    va_copy(args, va);
    OriginateErrorWithFormattedResourceStringArgsList(hr, uIDResource, (unsigned int)uIDResource, &args);
  }
}

/*
 * XREFs of ?CheckAndReportError@@YAXJIZZ @ 0x180415564
 * Callers:
 *     ?SharedConvertHResultToWinRTFileAPIError@@YAJJIIPEAX@Z @ 0x18041896C (-SharedConvertHResultToWinRTFileAPIError@@YAJJIIPEAX@Z.c)
 * Callees:
 *     ?OriginateErrorWithFormattedResourceStringArgsList@@YAXJPEAUHINSTANCE__@@IPEAPEAD@Z @ 0x180417394 (-OriginateErrorWithFormattedResourceStringArgsList@@YAXJPEAUHINSTANCE__@@IPEAPEAD@Z.c)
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

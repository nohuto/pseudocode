/*
 * XREFs of StringVPrintfWorkerA @ 0x1C00346A4
 * Callers:
 *     USBPORT_WmiLogEvent @ 0x1C0034A88 (USBPORT_WmiLogEvent.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringVPrintfWorkerA(
        STRSAFE_LPSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_LPCSTR pszFormat,
        va_list argList)
{
  HRESULT v6; // ebx
  int v7; // eax

  v6 = 0;
  v7 = _vsnprintf(pszDest, 0x3FFuLL, pszFormat, argList);
  if ( v7 < 0 || (unsigned __int64)v7 > 0x3FF )
  {
    pszDest[1023] = 0;
    return -2147024774;
  }
  else if ( v7 == 1023LL )
  {
    pszDest[1023] = 0;
  }
  return v6;
}

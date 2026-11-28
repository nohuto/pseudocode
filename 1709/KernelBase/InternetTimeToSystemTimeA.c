/*
 * XREFs of InternetTimeToSystemTimeA @ 0x180004B80
 * Callers:
 *     InternetTimeToSystemTimeW @ 0x180004AA0 (InternetTimeToSystemTimeW.c)
 * Callees:
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x180004BBC (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 */

BOOL __stdcall InternetTimeToSystemTimeA(LPCSTR lpszTime, SYSTEMTIME *pst, DWORD dwReserved)
{
  int v3; // ebx

  v3 = 0;
  if ( !pst
    || !lpszTime
    || dwReserved
    || (v3 = FInternalParseHttpDate((struct _FILETIME *)lpszTime, pst, lpszTime)) == 0 )
  {
    SetLastError_0(0x57u);
  }
  return v3;
}

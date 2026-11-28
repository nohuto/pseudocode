/*
 * XREFs of InternetTimeToSystemTimeA @ 0x180003380
 * Callers:
 *     InternetTimeToSystemTimeW @ 0x1800032A0 (InternetTimeToSystemTimeW.c)
 * Callees:
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800033C0 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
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

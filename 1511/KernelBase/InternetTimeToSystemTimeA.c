/*
 * XREFs of InternetTimeToSystemTimeA @ 0x1800A4250
 * Callers:
 *     InternetTimeToSystemTimeW @ 0x1800A4290 (InternetTimeToSystemTimeW.c)
 * Callees:
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800A3920 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 */

BOOL __stdcall InternetTimeToSystemTimeA(LPCSTR lpszTime, SYSTEMTIME *pst, DWORD dwReserved)
{
  int v3; // ebx

  v3 = 0;
  if ( !pst
    || !lpszTime
    || dwReserved
    || (v3 = FInternalParseHttpDate((struct _FILETIME *)lpszTime, pst, (char *)lpszTime)) == 0 )
  {
    SetLastError_0(0x57u);
  }
  return v3;
}

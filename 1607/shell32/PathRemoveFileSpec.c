/*
 * XREFs of PathRemoveFileSpec @ 0x1802B4FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall PathRemoveFileSpec(CHAR *a1)
{
  if ( (unsigned int)IsAppCompatModeEnabled(8LL) )
    return PathRemoveFileSpecA(a1);
  else
    return PathRemoveFileSpecW((LPWSTR)a1);
}

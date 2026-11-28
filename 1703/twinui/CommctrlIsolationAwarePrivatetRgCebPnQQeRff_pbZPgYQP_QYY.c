/*
 * XREFs of CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY @ 0x18049DAB8
 * Callers:
 *     IsolationAwareLoadIconWithScaleDown @ 0x18049DD18 (IsolationAwareLoadIconWithScaleDown.c)
 * Callees:
 *     IsolationAwarePrivatenPgViNgRzlnPgpgk @ 0x18049DF28 (IsolationAwarePrivatenPgViNgRzlnPgpgk.c)
 *     IsolationAwarePrivatezltRgCebPnQQeRff @ 0x18049DFB8 (IsolationAwarePrivatezltRgCebPnQQeRff.c)
 */

__int64 (__fastcall *__fastcall CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY(
        const IsolationAwarePrivate_pBAFGnAG_zBqHyr_vAsB *pszProcName,
        IsolationAwarePrivate_zHGnoyr_zBqHyr_vAsB *a2,
        const char *a3))()
{
  __int64 (__fastcall *v3)(); // rbx
  int v4; // edi
  DWORD LastError; // edi
  unsigned __int64 ulpCookie; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v4 = 0;
  ulpCookie = 0LL;
  if ( IsolationAwarePrivateT_SqbjaYRiRY || (v4 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&ulpCookie)) != 0 )
    v3 = IsolationAwarePrivatezltRgCebPnQQeRff(pszProcName, a2, a3);
  if ( !IsolationAwarePrivateT_SqbjaYRiRY && v4 )
  {
    if ( v3 )
      LastError = 0;
    else
      LastError = GetLastError();
    DeactivateActCtx(0, ulpCookie);
    if ( !v3 )
      SetLastError(LastError);
  }
  return v3;
}

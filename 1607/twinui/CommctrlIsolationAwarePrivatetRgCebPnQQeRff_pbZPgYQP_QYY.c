/*
 * XREFs of CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY @ 0x1805695F4
 * Callers:
 *     IsolationAwareLoadIconWithScaleDown @ 0x180569864 (IsolationAwareLoadIconWithScaleDown.c)
 * Callees:
 *     IsolationAwarePrivatenPgViNgRzlnPgpgk @ 0x180569A84 (IsolationAwarePrivatenPgViNgRzlnPgpgk.c)
 *     IsolationAwarePrivatezltRgCebPnQQeRff @ 0x180569B18 (IsolationAwarePrivatezltRgCebPnQQeRff.c)
 */

__int64 __fastcall CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v3; // edi
  DWORD LastError; // edi
  ULONG_PTR ulCookie; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  v3 = 0;
  ulCookie = 0LL;
  if ( IsolationAwarePrivateT_SqbjaYRiRY || (v3 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&ulCookie)) != 0 )
    v2 = IsolationAwarePrivatezltRgCebPnQQeRff(a1, a2);
  if ( !IsolationAwarePrivateT_SqbjaYRiRY && v3 )
  {
    if ( v2 )
      LastError = 0;
    else
      LastError = GetLastError();
    DeactivateActCtx(0, ulCookie);
    if ( !v2 )
      SetLastError(LastError);
  }
  return v2;
}

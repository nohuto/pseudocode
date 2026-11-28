/*
 * XREFs of IsolationAwarePrivatenPgViNgRzlnPgpgk @ 0x18004F638
 * Callers:
 *     IsolationAwareLoadLibraryExW @ 0x18004F52C (IsolationAwareLoadLibraryExW.c)
 * Callees:
 *     WinbaseIsolationAwarePrivatetRgzlnPgpgk @ 0x18004F6F0 (WinbaseIsolationAwarePrivatetRgzlnPgpgk.c)
 */

__int64 __fastcall IsolationAwarePrivatenPgViNgRzlnPgpgk(ULONG_PTR *lpCookie)
{
  int v1; // eax
  unsigned int v2; // ebx
  DWORD LastError; // eax

  v1 = WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ;
  v2 = 0;
  if ( WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ )
  {
    OutputDebugStringA("IsolationAware function called after IsolationAwareCleanup\n");
    v1 = WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ;
  }
  if ( IsolationAwarePrivateT_SqbjaYRiRY
    || (v1 || (unsigned int)WinbaseIsolationAwarePrivatetRgzlnPgpgk())
    && ActivateActCtx(WinbaseIsolationAwarePrivateT_UnPgpgk, lpCookie) )
  {
    return 1;
  }
  LastError = GetLastError();
  if ( LastError == 120 || LastError == 50 || LastError == 1 || LastError - 126 <= 1 )
  {
    IsolationAwarePrivateT_SqbjaYRiRY = 1;
    return 1;
  }
  return v2;
}

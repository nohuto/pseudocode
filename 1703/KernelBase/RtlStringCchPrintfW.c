/*
 * XREFs of RtlStringCchPrintfW @ 0x18000B9BC
 * Callers:
 *     BasepOpenBaseObjectDirectory @ 0x180008E54 (BasepOpenBaseObjectDirectory.c)
 *     BasepOpenShadowRpcControlDirectory @ 0x180008FF0 (BasepOpenShadowRpcControlDirectory.c)
 *     BasepCreateLowBoxObjectDirectories @ 0x1800098D0 (BasepCreateLowBoxObjectDirectories.c)
 *     BasepGetNamedObjectDirectoryForToken @ 0x18000A230 (BasepGetNamedObjectDirectoryForToken.c)
 *     LoadStringByReference @ 0x18000ACF0 (LoadStringByReference.c)
 *     _OpenMuiStringCache @ 0x18000B860 (_OpenMuiStringCache.c)
 *     BasepOpenLowBoxRootDirectory @ 0x180010BF8 (BasepOpenLowBoxRootDirectory.c)
 *     BasepMoveFileDelayed @ 0x1800AF6B4 (BasepMoveFileDelayed.c)
 *     NotifyRedirectedStringChange @ 0x1800BE040 (NotifyRedirectedStringChange.c)
 *     BasepCreateBnoIsolationSymbolicLinks @ 0x1800D8C28 (BasepCreateBnoIsolationSymbolicLinks.c)
 * Callees:
 *     <none>
 */

__int64 RtlStringCchPrintfW(wchar_t *Buffer, __int64 a2, const wchar_t *a3, ...)
{
  int v4; // edi
  unsigned __int64 v5; // rbx
  int v6; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, a3);
  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -1073741811;
  if ( v4 < 0 )
  {
    if ( a2 )
      *Buffer = 0;
  }
  else
  {
    v5 = a2 - 1;
    v4 = 0;
    v6 = _vsnwprintf(Buffer, a2 - 1, a3, Args);
    if ( v6 < 0 || v6 > v5 )
    {
      Buffer[v5] = 0;
      return (unsigned int)-2147483643;
    }
    else if ( v6 == v5 )
    {
      Buffer[v5] = 0;
    }
  }
  return (unsigned int)v4;
}

/*
 * XREFs of RtlStringCchPrintfW @ 0x180026ADC
 * Callers:
 *     BasepGetNamedObjectDirectoryForToken @ 0x180014970 (BasepGetNamedObjectDirectoryForToken.c)
 *     LoadStringByReference @ 0x180025F70 (LoadStringByReference.c)
 *     _OpenMuiStringCache @ 0x180026980 (_OpenMuiStringCache.c)
 *     BasepCreateLowBoxObjectDirectories @ 0x180028824 (BasepCreateLowBoxObjectDirectories.c)
 *     BasepOpenBaseObjectDirectory @ 0x180074C7C (BasepOpenBaseObjectDirectory.c)
 *     BasepOpenLowBoxRootDirectory @ 0x180074E14 (BasepOpenLowBoxRootDirectory.c)
 *     BasepCreateBnoIsolationSymbolicLinks @ 0x180076698 (BasepCreateBnoIsolationSymbolicLinks.c)
 *     BasepOpenShadowRpcControlDirectory @ 0x180078530 (BasepOpenShadowRpcControlDirectory.c)
 *     BasepMoveFileDelayed @ 0x1800B159C (BasepMoveFileDelayed.c)
 *     NotifyRedirectedStringChange @ 0x1800C0EA0 (NotifyRedirectedStringChange.c)
 *     OpenCommPort @ 0x1800E3F00 (OpenCommPort.c)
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

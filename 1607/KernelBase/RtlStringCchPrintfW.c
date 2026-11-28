/*
 * XREFs of RtlStringCchPrintfW @ 0x180019670
 * Callers:
 *     LoadStringByReference @ 0x1800182B0 (LoadStringByReference.c)
 *     _OpenMuiStringCache @ 0x180019510 (_OpenMuiStringCache.c)
 *     BasepCreateLowBoxObjectDirectories @ 0x18001A7B4 (BasepCreateLowBoxObjectDirectories.c)
 *     BasepOpenShadowRpcControlDirectory @ 0x18001BC84 (BasepOpenShadowRpcControlDirectory.c)
 *     BasepOpenLowBoxRootDirectory @ 0x18001BDFC (BasepOpenLowBoxRootDirectory.c)
 *     BasepOpenBaseObjectDirectory @ 0x18001EA04 (BasepOpenBaseObjectDirectory.c)
 *     BaseGetNamedObjectDirectory @ 0x18002F5A0 (BaseGetNamedObjectDirectory.c)
 *     BasepMoveFileDelayed @ 0x180077A6C (BasepMoveFileDelayed.c)
 *     NotifyRedirectedStringChange @ 0x1800ABC70 (NotifyRedirectedStringChange.c)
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

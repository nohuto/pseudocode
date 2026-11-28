/*
 * XREFs of PathGetLongPathName @ 0x180076634
 * Callers:
 *     ?GetInstallPathFromDarwinID@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x180076320 (-GetInstallPathFromDarwinID@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z.c)
 *     ?SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z @ 0x180076558 (-SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z.c)
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x1803C87D4 (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 */

__int64 __fastcall PathGetLongPathName(const WCHAR *a1, WCHAR *a2, DWORD a3)
{
  unsigned int v4; // ebx
  DWORD LongPathNameW; // eax
  __int64 v6; // rcx

  v4 = 0;
  LongPathNameW = GetLongPathNameW(a1, a2, a3);
  if ( LongPathNameW )
  {
    if ( LongPathNameW > a3 )
      return (unsigned int)-2147024774;
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError(v6);
  }
  return v4;
}

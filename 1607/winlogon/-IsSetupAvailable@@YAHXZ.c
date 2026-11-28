/*
 * XREFs of ?IsSetupAvailable@@YAHXZ @ 0x14002A3C0
 * Callers:
 *     WinMain @ 0x1400212E0 (WinMain.c)
 * Callees:
 *     GetSetupCommandLine @ 0x14002A44C (GetSetupCommandLine.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 */

__int64 IsSetupAvailable(void)
{
  unsigned int v0; // ebx
  const WCHAR *v1; // rcx
  const wchar_t *v2; // rax
  BYTE Data[528]; // [rsp+20h] [rbp-228h] BYREF

  v0 = 0;
  v1 = L"Cmdline";
  if ( !dword_1400902EC )
  {
    v2 = L"RespecializeCmdLine";
    if ( !dword_1400902E8 )
      v2 = (const wchar_t *)L"Cmdline";
    v1 = (const WCHAR *)v2;
  }
  *(_WORD *)Data = 0;
  if ( !(unsigned int)GetSetupCommandLine(v1, Data) && *(_WORD *)Data )
    return 1;
  return v0;
}

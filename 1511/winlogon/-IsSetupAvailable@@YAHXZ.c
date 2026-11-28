/*
 * XREFs of ?IsSetupAvailable@@YAHXZ @ 0x140028DB0
 * Callers:
 *     WinMain @ 0x14001BB00 (WinMain.c)
 * Callees:
 *     sub_140028E3C @ 0x140028E3C (sub_140028E3C.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 */

__int64 IsSetupAvailable(void)
{
  unsigned int v0; // ebx
  const WCHAR *v1; // rcx
  const wchar_t *v2; // rax
  BYTE Data[528]; // [rsp+20h] [rbp-228h] BYREF

  v0 = 0;
  v1 = L"Cmdline";
  if ( !dword_140079EE0 )
  {
    v2 = L"RespecializeCmdLine";
    if ( !dword_140079EE4 )
      v2 = (const wchar_t *)L"Cmdline";
    v1 = (const WCHAR *)v2;
  }
  *(_WORD *)Data = 0;
  if ( !(unsigned int)sub_140028E3C(v1, Data) && *(_WORD *)Data )
    return 1;
  return v0;
}

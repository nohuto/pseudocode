/*
 * XREFs of ?IsSetupAvailable@@YAHXZ @ 0x1400104B4
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 * Callees:
 *     sub_140010540 @ 0x140010540 (sub_140010540.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 */

__int64 IsSetupAvailable(void)
{
  unsigned int v0; // ebx
  const WCHAR *v1; // rcx
  const wchar_t *v2; // rax
  BYTE Data[528]; // [rsp+20h] [rbp-228h] BYREF

  v0 = 0;
  v1 = L"Cmdline";
  if ( !dword_1400785E0 )
  {
    v2 = L"RespecializeCmdLine";
    if ( !dword_1400785E4 )
      v2 = (const wchar_t *)L"Cmdline";
    v1 = (const WCHAR *)v2;
  }
  *(_WORD *)Data = 0;
  if ( !(unsigned int)sub_140010540(v1, Data) && *(_WORD *)Data )
    return 1;
  return v0;
}

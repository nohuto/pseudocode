/*
 * XREFs of ?IsSetupAvailable@@YAHXZ @ 0x14002A2E8
 * Callers:
 *     WinMain @ 0x140006500 (WinMain.c)
 * Callees:
 *     CloseRegKey @ 0x14002A3B8 (CloseRegKey.c)
 *     OpenSetupKey @ 0x14002A3D8 (OpenSetupKey.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 */

__int64 IsSetupAvailable(void)
{
  unsigned int v0; // edi
  const WCHAR *v1; // rbx
  const wchar_t *v2; // rax
  LSTATUS v3; // ebx
  DWORD cbData; // [rsp+30h] [rbp-248h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-240h] BYREF
  DWORD Type[4]; // [rsp+40h] [rbp-238h] BYREF
  BYTE Data[528]; // [rsp+50h] [rbp-228h] BYREF

  v0 = 0;
  v1 = L"Cmdline";
  if ( !dword_1400976BC )
  {
    v2 = L"RespecializeCmdLine";
    if ( !dword_1400976B8 )
      v2 = (const wchar_t *)L"Cmdline";
    v1 = (const WCHAR *)v2;
  }
  *(_WORD *)Data = 0;
  cbData = 520;
  if ( !(unsigned int)OpenSetupKey(0x20019u, &hKey) )
  {
    v3 = RegQueryValueExW(hKey, v1, 0LL, Type, Data, &cbData);
    CloseRegKey(hKey);
    if ( !v3 )
    {
      if ( *(_WORD *)Data )
        return 1;
    }
  }
  return v0;
}

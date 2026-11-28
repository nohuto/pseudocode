/*
 * XREFs of ?InRunDllProcess@@YAHXZ @ 0x180117B40
 * Callers:
 *     ShellExecuteExW @ 0x180117A40 (ShellExecuteExW.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 InRunDllProcess(void)
{
  unsigned int v0; // ecx
  PWSTR v1; // rax
  WCHAR Filename[264]; // [rsp+20h] [rbp-228h] BYREF

  v0 = dword_1807079D0;
  if ( dword_1807079D0 == -1 )
  {
    dword_1807079D0 = 0;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v1 = StrStrIW(Filename, L"rundll");
      v0 = dword_1807079D0;
      if ( v1 )
        v0 = 1;
      dword_1807079D0 = v0;
    }
    else
    {
      return (unsigned int)dword_1807079D0;
    }
  }
  return v0;
}

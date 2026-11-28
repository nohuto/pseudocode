/*
 * XREFs of ?InRunDllProcess@@YAHXZ @ 0x18009704C
 * Callers:
 *     ShellExecuteExW @ 0x180096F40 (ShellExecuteExW.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 InRunDllProcess(void)
{
  unsigned int v0; // ecx
  PWSTR v1; // rax
  WCHAR Filename[264]; // [rsp+20h] [rbp-228h] BYREF

  v0 = dword_1806BA944;
  if ( dword_1806BA944 == -1 )
  {
    dword_1806BA944 = 0;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v1 = StrStrIW(Filename, L"rundll");
      v0 = dword_1806BA944;
      if ( v1 )
        v0 = 1;
      dword_1806BA944 = v0;
    }
    else
    {
      return (unsigned int)dword_1806BA944;
    }
  }
  return v0;
}

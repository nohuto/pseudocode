/*
 * XREFs of K32GetModuleBaseNameW @ 0x180056CB0
 * Callers:
 *     K32GetModuleBaseNameA @ 0x1800C71E0 (K32GetModuleBaseNameA.c)
 * Callees:
 *     FindModule @ 0x180056FD0 (FindModule.c)
 *     ReadProcessMemory @ 0x180057710 (ReadProcessMemory.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

DWORD __stdcall K32GetModuleBaseNameW(HANDLE hProcess, HMODULE hModule, LPWSTR lpBaseName, DWORD nSize)
{
  unsigned int v7; // edi
  unsigned int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rax
  unsigned __int16 v12; // [rsp+88h] [rbp-70h]
  LPCVOID lpBaseAddress; // [rsp+90h] [rbp-68h]

  if ( !(unsigned int)FindModule(hProcess) )
    goto LABEL_10;
  v7 = 2 * nSize;
  v8 = v7;
  if ( v7 >= (unsigned int)v12 + 2 )
    v8 = v12 + 2;
  v9 = v8;
  if ( ReadProcessMemory(hProcess, lpBaseAddress, lpBaseName, v8, 0LL) )
  {
    if ( v9 == v12 + 2LL )
      LODWORD(v9) = v9 - 2;
    if ( (unsigned int)v9 >= v7 )
    {
      if ( v7 )
        lpBaseName[((unsigned __int64)v7 >> 1) - 1] = 0;
    }
    else
    {
      lpBaseName[(unsigned __int64)(unsigned int)v9 >> 1] = 0;
    }
    return (unsigned __int64)(unsigned int)v9 >> 1;
  }
  else
  {
LABEL_10:
    LODWORD(v10) = 0;
  }
  return v10;
}

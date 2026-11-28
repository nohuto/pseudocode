/*
 * XREFs of K32GetModuleBaseNameW @ 0x180051080
 * Callers:
 *     K32GetModuleBaseNameA @ 0x180050FD0 (K32GetModuleBaseNameA.c)
 * Callees:
 *     ReadProcessMemory @ 0x180051330 (ReadProcessMemory.c)
 *     FindModule @ 0x1800515D0 (FindModule.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

DWORD __stdcall K32GetModuleBaseNameW(HANDLE hProcess, HMODULE hModule, LPWSTR lpBaseName, DWORD nSize)
{
  DWORD v7; // edi
  unsigned int v8; // ebx
  __int64 v9; // rax
  unsigned __int16 v11; // [rsp+88h] [rbp-80h]
  LPCVOID lpBaseAddress; // [rsp+90h] [rbp-78h]

  if ( !(unsigned int)FindModule(hProcess) )
    goto LABEL_10;
  v7 = 2 * nSize;
  v8 = v11 + 2;
  if ( v7 < v8 )
    v8 = v7;
  if ( ReadProcessMemory(hProcess, lpBaseAddress, lpBaseName, v8, 0LL) )
  {
    if ( v8 == v11 + 2LL )
      v8 -= 2;
    if ( v8 >= v7 )
    {
      if ( v7 )
        lpBaseName[((unsigned __int64)v7 >> 1) - 1] = 0;
    }
    else
    {
      lpBaseName[(unsigned __int64)v8 >> 1] = 0;
    }
    return (unsigned __int64)v8 >> 1;
  }
  else
  {
LABEL_10:
    LODWORD(v9) = 0;
  }
  return v9;
}

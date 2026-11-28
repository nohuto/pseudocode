/*
 * XREFs of Wow64FindNextModuleEntry @ 0x1800B5424
 * Callers:
 *     Wow64EnumProcessModules @ 0x1800B52A8 (Wow64EnumProcessModules.c)
 *     Wow64FindModuleEx @ 0x1800B537C (Wow64FindModuleEx.c)
 * Callees:
 *     ReadProcessMemory @ 0x18002EEA0 (ReadProcessMemory.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

__int64 __fastcall Wow64FindNextModuleEntry(HANDLE hProcess, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx
  __int64 v7; // rax
  __int64 result; // rax
  LPCVOID ProcessInformation[2]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v10[9]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v11; // [rsp+64h] [rbp-9Ch]
  __int16 v12; // [rsp+66h] [rbp-9Ah]
  unsigned int v13; // [rsp+68h] [rbp-98h]
  __int16 v14; // [rsp+6Ch] [rbp-94h]
  __int16 v15; // [rsp+6Eh] [rbp-92h]
  unsigned int v16; // [rsp+70h] [rbp-90h]
  __int16 v17; // [rsp+78h] [rbp-88h]
  _BYTE v18[20]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v19; // [rsp+A4h] [rbp-5Ch]
  _BYTE Buffer[12]; // [rsp+C0h] [rbp-40h] BYREF
  LPCVOID lpBaseAddress; // [rsp+CCh] [rbp-34h]

  v3 = 0LL;
  if ( a2 )
  {
    v7 = *(_QWORD *)(a2 + 16);
    if ( v7 || *(_QWORD *)(a2 + 24) )
    {
LABEL_12:
      while ( v7 != *a3 && ReadProcessMemory(hProcess, (LPCVOID)(v7 - 8), v10, 0x48uLL, 0LL) )
      {
        if ( v17 && v10[6] )
        {
          do
          {
            *(_QWORD *)(a2 + 8 * v3) = (unsigned int)v10[v3];
            ++v3;
          }
          while ( v3 < 8 );
          result = a2;
          *(_DWORD *)(a2 + 64) = v10[8];
          *(_WORD *)(a2 + 72) = v11;
          *(_WORD *)(a2 + 74) = v12;
          *(_QWORD *)(a2 + 80) = v13;
          *(_WORD *)(a2 + 88) = v14;
          *(_WORD *)(a2 + 90) = v15;
          *(_QWORD *)(a2 + 96) = v16;
          return result;
        }
        v7 = v10[2];
      }
    }
    else if ( NtQueryInformationProcess(hProcess, ProcessWow64Information, ProcessInformation, 8u, 0LL) >= 0
           && ReadProcessMemory(hProcess, ProcessInformation[0], Buffer, 0x460uLL, 0LL)
           && ReadProcessMemory(hProcess, (LPCVOID)(unsigned int)lpBaseAddress, v18, 0x30uLL, 0LL) )
    {
      v7 = v19;
      *a3 = (unsigned int)((_DWORD)lpBaseAddress + 20);
      goto LABEL_12;
    }
  }
  return 0LL;
}

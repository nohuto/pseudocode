/*
 * XREFs of sub_1800C5EC0 @ 0x1800C5EC0
 * Callers:
 *     ?_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z @ 0x1800F57A0 (-_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall sub_1800C5EC0(HANDLE hProcess, _WORD *lpBuffer)
{
  unsigned int v4; // edi
  unsigned int v5; // ecx
  unsigned __int64 v6; // rbx
  __int64 v8; // rdx
  int ReturnLength; // [rsp+20h] [rbp-C18h]
  _BYTE ProcessInformation[8]; // [rsp+30h] [rbp-C08h] BYREF
  LPCVOID lpBaseAddress; // [rsp+38h] [rbp-C00h]
  _BYTE v12[112]; // [rsp+60h] [rbp-BD8h] BYREF
  unsigned __int16 v13; // [rsp+D0h] [rbp-B68h]
  LPCVOID v14; // [rsp+D8h] [rbp-B60h]
  _BYTE Buffer[32]; // [rsp+470h] [rbp-7C8h] BYREF
  LPCVOID v16; // [rsp+490h] [rbp-7A8h]
  wil::details::in1diag3 *retaddr; // [rsp+C38h] [rbp+0h]

  *lpBuffer = 0;
  v4 = 0;
  if ( NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL) < 0 )
  {
    v8 = 1809LL;
    goto LABEL_14;
  }
  if ( !ReadProcessMemory(hProcess, lpBaseAddress, Buffer, 0x7A0uLL, 0LL) )
  {
    v8 = 1812LL;
    goto LABEL_14;
  }
  if ( !ReadProcessMemory(hProcess, v16, v12, 0x410uLL, 0LL) )
  {
    v8 = 1815LL;
    goto LABEL_14;
  }
  v4 = 1;
  if ( v13 )
  {
    v5 = 4166;
    v4 = 0;
    if ( v13 <= 0x1046u )
      v5 = v13;
    v6 = v5;
    if ( ReadProcessMemory(hProcess, v14, lpBuffer, v5, 0LL) )
    {
      v4 = 1;
      lpBuffer[v6 >> 1] = 0;
      return v4;
    }
    v8 = 1822LL;
LABEL_14:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)0x80004005LL,
      ReturnLength);
  }
  return v4;
}

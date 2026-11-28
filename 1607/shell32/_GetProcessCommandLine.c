/*
 * XREFs of _GetProcessCommandLine @ 0x180073088
 * Callers:
 *     ?_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z @ 0x1800EF320 (-_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall GetProcessCommandLine(HANDLE hProcess, _WORD *lpBuffer)
{
  unsigned int v4; // edi
  unsigned int v5; // ecx
  unsigned __int64 v6; // rbx
  __int64 v8; // rdx
  _BYTE ProcessInformation[8]; // [rsp+30h] [rbp-C08h] BYREF
  LPCVOID lpBaseAddress; // [rsp+38h] [rbp-C00h]
  _BYTE v11[112]; // [rsp+60h] [rbp-BD8h] BYREF
  unsigned __int16 v12; // [rsp+D0h] [rbp-B68h]
  LPCVOID v13; // [rsp+D8h] [rbp-B60h]
  _BYTE Buffer[32]; // [rsp+470h] [rbp-7C8h] BYREF
  LPCVOID v15; // [rsp+490h] [rbp-7A8h]
  wil::details::in1diag3 *retaddr; // [rsp+C38h] [rbp+0h]

  *lpBuffer = 0;
  v4 = 0;
  if ( NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL) < 0 )
  {
    v8 = 1621LL;
    goto LABEL_14;
  }
  if ( !ReadProcessMemory(hProcess, lpBaseAddress, Buffer, 0x7A0uLL, 0LL) )
  {
    v8 = 1624LL;
    goto LABEL_14;
  }
  if ( !ReadProcessMemory(hProcess, v15, v11, 0x410uLL, 0LL) )
  {
    v8 = 1627LL;
    goto LABEL_14;
  }
  v4 = 1;
  if ( v12 )
  {
    v5 = 4166;
    v4 = 0;
    if ( v12 <= 0x1046u )
      v5 = v12;
    v6 = v5;
    if ( ReadProcessMemory(hProcess, v13, lpBuffer, v5, 0LL) )
    {
      v4 = 1;
      lpBuffer[v6 >> 1] = 0;
      return v4;
    }
    v8 = 1634LL;
LABEL_14:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)0x80004005LL);
  }
  return v4;
}

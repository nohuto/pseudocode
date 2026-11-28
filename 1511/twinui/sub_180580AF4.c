/*
 * XREFs of sub_180580AF4 @ 0x180580AF4
 * Callers:
 *     sub_1804D8584 @ 0x1804D8584 (sub_1804D8584.c)
 * Callees:
 *     sub_18005806C @ 0x18005806C (sub_18005806C.c)
 *     sub_1800B1FF8 @ 0x1800B1FF8 (sub_1800B1FF8.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_180580ECC @ 0x180580ECC (sub_180580ECC.c)
 */

__int64 __fastcall sub_180580AF4(HWND hWnd, DWORD *a2)
{
  int v4; // edi
  HANDLE v5; // rax
  HANDLE v6; // rbx
  signed __int32 LastError; // eax
  DWORD dwProcessId; // [rsp+38h] [rbp+10h] BYREF
  HANDLE hProcess; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0;
  v4 = sub_180580ECC(hWnd);
  if ( v4 >= 0 )
  {
    if ( dwProcessId && GetForegroundWindow() == hWnd && IsWindowVisible(hWnd) )
      *a2 = 1;
    if ( !*a2 )
    {
      v4 = sub_1800B1FF8(0LL, &dwProcessId);
      if ( v4 >= 0 )
      {
        v5 = OpenProcess(0x400u, 0, dwProcessId);
        sub_18005806C(&hProcess, (__int64)v5);
        v6 = hProcess;
        if ( hProcess )
        {
          v4 = 0;
        }
        else
        {
          LastError = GetLastError();
          v4 = LastError;
          if ( LastError > 0 )
            v4 = (unsigned __int16)LastError | 0x80070000;
          if ( v4 < 0 )
            goto LABEL_14;
        }
        dwProcessId = 0;
        CheckRemoteDebuggerPresent(v6, (PBOOL)&dwProcessId);
        *a2 = dwProcessId;
LABEL_14:
        sub_1800B31EC(&hProcess);
      }
    }
  }
  return (unsigned int)v4;
}

/*
 * XREFs of sub_18054FDE8 @ 0x18054FDE8
 * Callers:
 *     sub_1802AC850 @ 0x1802AC850 (sub_1802AC850.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     GetLastError @ 0x18014B3DA (GetLastError.c)
 *     CloseHandle @ 0x18014B3E6 (CloseHandle.c)
 *     OpenProcess @ 0x18014BE32 (OpenProcess.c)
 *     QueryFullProcessImageNameW @ 0x18014BFCE (QueryFullProcessImageNameW.c)
 */

__int64 __fastcall sub_18054FDE8(DWORD dwProcessId, _WORD *a2)
{
  HANDLE v3; // rax
  void *v4; // rdi
  unsigned int v5; // ebx
  signed __int32 LastError; // eax
  DWORD dwSize[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR ExeName[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0;
  v3 = OpenProcess(0x1000u, 0, dwProcessId);
  v4 = v3;
  if ( v3 )
  {
    dwSize[0] = 260;
    if ( QueryFullProcessImageNameW(v3, 0, ExeName, dwSize) )
      v5 = sub_18004C07C(a2, 260LL, (__int64)ExeName);
    else
      v5 = -2147467259;
    CloseHandle(v4);
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return v5;
}

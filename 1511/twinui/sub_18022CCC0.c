/*
 * XREFs of sub_18022CCC0 @ 0x18022CCC0
 * Callers:
 *     sub_1800C63F0 @ 0x1800C63F0 (sub_1800C63F0.c)
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 *     sub_180113598 @ 0x180113598 (sub_180113598.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_180144700 @ 0x180144700 (sub_180144700.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18022CCC0(char a1)
{
  PCWSTR StringRawBuffer; // rax
  HANDLE FileW; // rax
  DWORD dwCreationDisposition; // [rsp+28h] [rbp-E0h]
  int dwFlagsAndAttributes; // [rsp+30h] [rbp-D8h]
  int hTemplateFile; // [rsp+38h] [rbp-D0h]
  int wMinute; // [rsp+40h] [rbp-C8h]
  int wSecond; // [rsp+48h] [rbp-C0h]
  __int64 Buffer; // [rsp+58h] [rbp-B0h] BYREF
  LPCRITICAL_SECTION lpCriticalSection[2]; // [rsp+60h] [rbp-A8h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+70h] [rbp-98h] BYREF
  WCHAR FileName[520]; // [rsp+88h] [rbp-80h] BYREF

  lpCriticalSection[1] = (LPCRITICAL_SECTION)-2LL;
  sub_1800C6098((__int64)&CriticalSection, (__int64)lpCriticalSection);
  sub_180144700(&hFile, 0LL);
  if ( !WindowsIsStringEmpty(qword_18075FA58) )
  {
    if ( a1 )
    {
      GetLocalTime(&SystemTime);
      StringRawBuffer = WindowsGetStringRawBuffer(qword_18075FA58, 0LL);
      wSecond = SystemTime.wSecond;
      wMinute = SystemTime.wMinute;
      hTemplateFile = SystemTime.wHour;
      dwFlagsAndAttributes = SystemTime.wDay;
      dwCreationDisposition = SystemTime.wMonth;
      if ( (int)sub_18005C208(
                  (wchar_t *)FileName,
                  520LL,
                  L"%s\\ShellTraces_%02d%02d%02d%02d%02d.txt",
                  StringRawBuffer,
                  dwCreationDisposition,
                  dwFlagsAndAttributes,
                  hTemplateFile,
                  wMinute,
                  wSecond) >= 0 )
      {
        FileW = CreateFileW(FileName, 0x40000000u, 1u, 0LL, 2u, 0x80u, 0LL);
        sub_180144700(&hFile, FileW);
        if ( hFile != (HANDLE)-1LL )
        {
          LOWORD(Buffer) = -257;
          WriteFile(hFile, &Buffer, 2u, 0LL, 0LL);
        }
        dword_18075F218 = 2;
      }
    }
  }
  if ( lpCriticalSection[0] )
    LeaveCriticalSection(lpCriticalSection[0]);
}

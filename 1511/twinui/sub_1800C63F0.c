/*
 * XREFs of sub_1800C63F0 @ 0x1800C63F0
 * Callers:
 *     sub_18012D2A8 @ 0x18012D2A8 (sub_18012D2A8.c)
 *     sub_18012D3A0 @ 0x18012D3A0 (sub_18012D3A0.c)
 *     sub_18012D504 @ 0x18012D504 (sub_18012D504.c)
 *     sub_18012D698 @ 0x18012D698 (sub_18012D698.c)
 *     sub_18012DB30 @ 0x18012DB30 (sub_18012DB30.c)
 *     sub_180148474 @ 0x180148474 (sub_180148474.c)
 *     sub_18022AC20 @ 0x18022AC20 (sub_18022AC20.c)
 *     sub_18022AD18 @ 0x18022AD18 (sub_18022AD18.c)
 *     sub_18022AE28 @ 0x18022AE28 (sub_18022AE28.c)
 *     sub_18022D918 @ 0x18022D918 (sub_18022D918.c)
 *     sub_18022DA04 @ 0x18022DA04 (sub_18022DA04.c)
 *     sub_18022DB10 @ 0x18022DB10 (sub_18022DB10.c)
 *     sub_18022DC64 @ 0x18022DC64 (sub_18022DC64.c)
 *     sub_18022DE20 @ 0x18022DE20 (sub_18022DE20.c)
 *     sub_18022DF0C @ 0x18022DF0C (sub_18022DF0C.c)
 *     sub_18022DFF8 @ 0x18022DFF8 (sub_18022DFF8.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800C6500 @ 0x1800C6500 (sub_1800C6500.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18022CCC0 @ 0x18022CCC0 (sub_18022CCC0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800C63F0(const WCHAR *lpOutputString)
{
  DWORD v2; // r8d
  __int64 v3; // rcx
  DWORD NumberOfBytesWritten; // [rsp+30h] [rbp-38h] BYREF
  LPCRITICAL_SECTION lpCriticalSection[2]; // [rsp+38h] [rbp-30h] BYREF
  int Buffer; // [rsp+48h] [rbp-20h] BYREF
  __int16 v7; // [rsp+4Ch] [rbp-1Ch]

  lpCriticalSection[1] = (LPCRITICAL_SECTION)-2LL;
  if ( byte_180761204 )
  {
    sub_1800C6500(
      *((_QWORD *)lpOutputString + 256),
      *((_QWORD *)lpOutputString + 257),
      (_DWORD)lpOutputString + 2048,
      (_DWORD)lpOutputString + 2056,
      0,
      (wchar_t *)L"\n",
      NumberOfBytesWritten);
    OutputDebugStringW(lpOutputString);
  }
  if ( hFile != (HANDLE)-1LL )
  {
    sub_1800C6098((__int64)&CriticalSection, (__int64)lpCriticalSection);
    if ( hFile != (HANDLE)-1LL )
    {
      v2 = 2 * ((__int64)(*((_QWORD *)lpOutputString + 256) - (_QWORD)lpOutputString) >> 1);
      Buffer = 655373;
      v7 = 0;
      WriteFile(hFile, lpOutputString, v2, &NumberOfBytesWritten, 0LL);
      dword_18075F218 += NumberOfBytesWritten;
      WriteFile(hFile, &Buffer, 4u, &NumberOfBytesWritten, 0LL);
      dword_18075F218 += NumberOfBytesWritten;
      if ( (unsigned int)dword_18075F218 >= 0x100000 )
      {
        LOBYTE(v3) = 1;
        sub_18022CCC0(v3);
      }
    }
    if ( lpCriticalSection[0] )
      LeaveCriticalSection(lpCriticalSection[0]);
  }
}

/*
 * XREFs of ?ConvertISO8601StringToLocalizedString@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJQEBGPEAPEAG@Z @ 0x1801ACBD0
 * Callers:
 *     ?GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z @ 0x1801ACE0C (-GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006B218 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentHelper::ConvertISO8601StringToLocalizedString(
        const unsigned __int16 *a1,
        unsigned __int16 **a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int v6; // eax
  signed int LastError; // eax
  signed int v8; // eax
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rdi
  __int64 v12; // rbx
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v14; // rax
  _BYTE v15[8]; // [rsp+40h] [rbp-C0h] BYREF
  SYSTEMTIME Date; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t DateStr[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR TimeStr[264]; // [rsp+270h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A8h] [rbp+3A8h]

  if ( !a1 )
  {
    v3 = -2147024809;
    v4 = 266LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)v3);
    return v3;
  }
  v6 = ISO8601StringToSystemTime(a1, 1LL, &Date, v15);
  v3 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x110,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v6);
    return v3;
  }
  if ( !GetDateFormatEx(0LL, 0x40u, &Date, 0LL, (LPWSTR)DateStr, 260, 0LL) )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
    if ( (v3 & 0x80000000) == 0 )
      return v3;
    v4 = 273LL;
    goto LABEL_3;
  }
  if ( !GetTimeFormatEx(0LL, 0, &Date, 0LL, TimeStr, 260) )
  {
    v8 = GetLastError();
    v3 = v8;
    if ( v8 > 0 )
      v3 = (unsigned __int16)v8 | 0x80070000;
    if ( (v3 & 0x80000000) == 0 )
      return v3;
    v4 = 274LL;
    goto LABEL_3;
  }
  v9 = wcscat_s(DateStr, 0x104uLL, L" ");
  if ( v9 )
  {
    v10 = 275LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v10,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
             (const char *)v9);
  }
  v9 = wcscat_s(DateStr, 0x104uLL, (const wchar_t *)TimeStr);
  if ( v9 )
  {
    v10 = 276LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v10,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
             (const char *)v9);
  }
  v11 = -1LL;
  v12 = -1LL;
  do
    ++v12;
  while ( DateStr[v12] );
  ProcessHeap = GetProcessHeap();
  v14 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, 2 * v12 + 2);
  *a2 = v14;
  if ( !v14 )
  {
    v3 = -2147024882;
    v4 = 278LL;
    goto LABEL_3;
  }
  do
    ++v11;
  while ( DateStr[v11] );
  v9 = wcscpy_s(v14, v11 + 1, DateStr);
  if ( v9 )
  {
    v10 = 279LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v10,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
             (const char *)v9);
  }
  return 0LL;
}

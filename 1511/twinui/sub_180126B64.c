/*
 * XREFs of sub_180126B64 @ 0x180126B64
 * Callers:
 *     sub_180126B40 @ 0x180126B40 (sub_180126B40.c)
 *     sub_180525610 @ 0x180525610 (sub_180525610.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     sub_1801EEA90 @ 0x1801EEA90 (sub_1801EEA90.c)
 */

LSTATUS __fastcall sub_180126B64(SIZE_T a1, HKEY a2, const WCHAR *a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  int v6; // ebx
  LSTATUS result; // eax
  void *lpData; // rax
  unsigned __int32 Value; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  SIZE_T cb; // [rsp+50h] [rbp+8h] BYREF
  void *v15; // [rsp+68h] [rbp+20h] BYREF

  cb = a1;
  v5 = a5;
  v6 = 0;
  *a4 = 0LL;
  *v5 = 0LL;
  result = RegQueryValueExW(a2, a3, 0LL, (LPDWORD)&a5, 0LL, (LPDWORD)&cb);
  if ( result )
  {
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    if ( (_DWORD)a5 == 3 )
    {
      lpData = CoTaskMemAlloc((unsigned int)cb);
      v15 = lpData;
      if ( lpData )
      {
        Value = RegQueryValueExW(a2, a3, 0LL, 0LL, (LPBYTE)lpData, (LPDWORD)&cb);
        if ( Value )
        {
          v6 = sub_1801EEA90(
                 retaddr,
                 66LL,
                 "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
                 Value);
        }
        else
        {
          *a4 = v15;
          *v5 = (unsigned int)cb;
          v15 = 0LL;
        }
      }
      else
      {
        v6 = -2147024882;
        sub_1800E45D0(
          (int)retaddr,
          65,
          (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
          -2147024882);
      }
      sub_1800E4E50(&v15);
    }
    else
    {
      v6 = -2147023267;
      sub_1800E45D0(
        (int)retaddr,
        62,
        (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
        -2147023267);
    }
    return v6;
  }
  return result;
}

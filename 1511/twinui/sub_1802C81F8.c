/*
 * XREFs of sub_1802C81F8 @ 0x1802C81F8
 * Callers:
 *     sub_1802C7CB0 @ 0x1802C7CB0 (sub_1802C7CB0.c)
 *     sub_1802C7E40 @ 0x1802C7E40 (sub_1802C7E40.c)
 *     sub_1802C7EF0 @ 0x1802C7EF0 (sub_1802C7EF0.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18057EA74 @ 0x18057EA74 (sub_18057EA74.c)
 */

__int64 sub_1802C81F8()
{
  int v0; // eax
  unsigned int v1; // ebx
  int v2; // r9d
  int v3; // edx
  int v5; // r9d
  DWORD dwSize[4]; // [rsp+30h] [rbp-448h] BYREF
  WCHAR String2[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR String1[264]; // [rsp+250h] [rbp-228h] BYREF
  _UNKNOWN *retaddr; // [rsp+478h] [rbp+0h]

  dwSize[0] = 260;
  v0 = sub_18057EA74(String1, dwSize);
  v1 = v0;
  if ( v0 < 0 )
  {
    v2 = v0;
    v3 = 126;
LABEL_3:
    sub_1800E45D0((int)retaddr, v3, (int)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp", v2);
    return v1;
  }
  if ( !(unsigned int)SHExpandEnvironmentStringsW(L"%SystemRoot%\\system32\\runtimebroker.exe", String2, 260LL) )
    return sub_180047FCC((int)retaddr, 129, (int)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp", v5);
  if ( CompareStringOrdinal(String1, -1, String2, -1, 1) != 2 )
  {
    v1 = -2147024891;
    v3 = 130;
    v2 = -2147024891;
    goto LABEL_3;
  }
  return 0LL;
}

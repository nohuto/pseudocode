/*
 * XREFs of sub_1804F91D4 @ 0x1804F91D4
 * Callers:
 *     sub_1804F9450 @ 0x1804F9450 (sub_1804F9450.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1804F8F9C @ 0x1804F8F9C (sub_1804F8F9C.c)
 *     sub_180571D9C @ 0x180571D9C (sub_180571D9C.c)
 */

__int64 __fastcall sub_1804F91D4(__int64 a1)
{
  int v2; // edi
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  _FILETIME SystemTimeAsFileTime; // [rsp+28h] [rbp-E0h] BYREF
  FILETIME FileTime1; // [rsp+30h] [rbp-D8h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR pszValue[256]; // [rsp+48h] [rbp-C0h] BYREF
  _UNKNOWN *retaddr; // [rsp+260h] [rbp+158h]

  sub_1800E1820((RTL_SRWLOCK *)(a1 + 80), &SRWLock);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = *(_DWORD *)(a1 + 24);
  FileTime1 = (FILETIME)(*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)(a1 + 32));
  if ( v2 < 0 )
  {
LABEL_9:
    v4 = 0;
  }
  else
  {
    while ( 1 )
    {
      v3 = sub_18005C208((wchar_t *)pszValue, 256LL, L"ItemTime%d", (unsigned int)v2);
      v4 = v3;
      if ( v3 < 0 )
        break;
      if ( (int)sub_180571D9C(
                  -2147483647LL,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
                  pszValue,
                  &SystemTimeAsFileTime) >= 0 )
      {
        if ( CompareFileTime(&FileTime1, &SystemTimeAsFileTime) >= 0 )
        {
          SHDeleteValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
            pszValue);
        }
        else
        {
          v3 = sub_1804F8F9C(a1, &SystemTimeAsFileTime);
          v4 = v3;
          if ( v3 < 0 )
          {
            v5 = 121;
            goto LABEL_14;
          }
        }
      }
      if ( --v2 < 0 )
        goto LABEL_9;
    }
    v5 = 113;
LABEL_14:
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp", v3);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v4;
}

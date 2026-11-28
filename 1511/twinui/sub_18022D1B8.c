/*
 * XREFs of sub_18022D1B8 @ 0x18022D1B8
 * Callers:
 *     sub_18022D814 @ 0x18022D814 (sub_18022D814.c)
 *     sub_18022EE10 @ 0x18022EE10 (sub_18022EE10.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18022D1B8(__int64 a1, _WORD *a2, unsigned int a3, _BYTE *a4)
{
  DWORD v6; // r14d
  ULONGLONG v7; // r9
  DWORD v8; // esi
  unsigned int v9; // r15d
  unsigned int v10; // edi
  DWORD v11; // edx
  int v13; // edx
  _OSVERSIONINFOEXW VersionInformation; // [rsp+30h] [rbp-D0h] BYREF
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+88h]

  *a4 = 0;
  memset(&VersionInformation.dwMajorVersion, 0, 280);
  VersionInformation.dwOSVersionInfoSize = 284;
  v6 = 0;
  v7 = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  while ( 1 )
  {
    if ( *a2 != 46 && v9 != a3 )
    {
      if ( (unsigned __int16)(*a2 - 48) > 9u )
      {
        v13 = 1724;
        goto LABEL_19;
      }
      v6 = (unsigned __int16)*a2 + 2 * (5 * v6 - 24);
      goto LABEL_14;
    }
    if ( v10 >= 3 )
      break;
    if ( !v9 )
    {
      v13 = 1698;
      goto LABEL_19;
    }
    if ( v10 )
    {
      if ( v10 == 1 )
      {
        VersionInformation.dwMinorVersion = v6;
        v8 |= 1u;
        v11 = 1;
      }
      else
      {
        VersionInformation.dwBuildNumber = v6;
        v11 = 4;
        v8 |= 4u;
      }
    }
    else
    {
      VersionInformation.dwMajorVersion = v6;
      v11 = 2;
      v8 |= 2u;
    }
    v7 = VerSetConditionMask(v7, v11, 3u);
    ++v10;
    v6 = 0;
LABEL_14:
    ++v9;
    ++a2;
    if ( v9 > a3 )
    {
      *a4 = VerifyVersionInfoW(&VersionInformation, v8, v7);
      return 0LL;
    }
  }
  v13 = 1697;
LABEL_19:
  sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", -2147418113);
  return 2147549183LL;
}

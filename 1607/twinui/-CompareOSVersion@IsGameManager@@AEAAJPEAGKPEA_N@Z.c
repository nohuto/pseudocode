/*
 * XREFs of ?CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z @ 0x1802F6DB8
 * Callers:
 *     ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x1802F7850 (-IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x1802F8D8C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall IsGameManager::CompareOSVersion(
        IsGameManager *this,
        unsigned __int16 *a2,
        unsigned int a3,
        bool *a4)
{
  DWORD v6; // r14d
  ULONGLONG v7; // r9
  DWORD v8; // esi
  unsigned int v9; // r15d
  unsigned int v10; // edi
  DWORD v11; // edx
  __int64 v13; // rdx
  _OSVERSIONINFOEXW VersionInformation; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  *a4 = 0;
  memset(&VersionInformation.dwMajorVersion, 0, 18);
  VersionInformation.dwOSVersionInfoSize = 284;
  v6 = 0;
  memset_0(&VersionInformation.szCSDVersion[1], 0, 0xFEuLL);
  v7 = 0LL;
  *(_QWORD *)&VersionInformation.wServicePackMajor = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  while ( 1 )
  {
    if ( *a2 != 46 && v9 != a3 )
    {
      if ( (unsigned __int16)(*a2 - 48) > 9u )
      {
        v13 = 1807LL;
        goto LABEL_19;
      }
      v6 = *a2 + 2 * (5 * v6 - 24);
      goto LABEL_14;
    }
    if ( v10 >= 3 )
      break;
    if ( !v9 )
    {
      v13 = 1781LL;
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
  v13 = 1780LL;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)0x8000FFFFLL);
  return 2147549183LL;
}

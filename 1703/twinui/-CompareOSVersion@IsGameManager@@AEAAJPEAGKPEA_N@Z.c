/*
 * XREFs of ?CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z @ 0x1801F15C0
 * Callers:
 *     ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x1801F216C (-IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x1801F3C84 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

__int64 __fastcall IsGameManager::CompareOSVersion(
        IsGameManager *this,
        wchar_t *pwsVersion,
        unsigned int dwVerLen,
        bool *pfSupported)
{
  unsigned int v6; // r15d
  DWORDLONG v7; // r9
  DWORD v8; // r14d
  unsigned int v9; // esi
  unsigned int v10; // edi
  DWORD v11; // edx
  unsigned int v13; // edx
  _OSVERSIONINFOEXW versionInfo; // [rsp+30h] [rbp-D0h] BYREF
  void *retaddr; // [rsp+188h] [rbp+88h]

  *pfSupported = 0;
  memset(&versionInfo.dwMajorVersion, 0, 18);
  versionInfo.dwOSVersionInfoSize = 284;
  v6 = 0;
  memset_0(&versionInfo.szCSDVersion[1], 0, 0xFEuLL);
  versionInfo.wServicePackMajor = 0;
  *(_DWORD *)&versionInfo.wServicePackMinor = 0;
  v7 = 0LL;
  *(_WORD *)&versionInfo.wProductType = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( !dwVerLen )
  {
LABEL_15:
    *pfSupported = VerifyVersionInfoW(&versionInfo, v8, v7);
    return 0LL;
  }
  while ( 1 )
  {
    if ( *pwsVersion != 46 && v9 != dwVerLen - 1 )
    {
      if ( (unsigned __int16)(*pwsVersion - 48) > 9u )
      {
        v13 = 1919;
        goto LABEL_19;
      }
      v6 = *pwsVersion + 2 * (5 * v6 - 24);
      goto LABEL_14;
    }
    if ( v10 >= 3 )
      break;
    if ( !v9 )
    {
      v13 = 1893;
      goto LABEL_19;
    }
    if ( v10 )
    {
      if ( v10 == 1 )
      {
        versionInfo.dwMinorVersion = v6;
        v8 |= 1u;
        v11 = 1;
      }
      else
      {
        versionInfo.dwBuildNumber = v6;
        v11 = 4;
        v8 |= 4u;
      }
    }
    else
    {
      versionInfo.dwMajorVersion = v6;
      v11 = 2;
      v8 |= 2u;
    }
    v7 = VerSetConditionMask(v7, v11, 3u);
    ++v10;
    v6 = 0;
LABEL_14:
    ++v9;
    ++pwsVersion;
    if ( v9 >= dwVerLen )
      goto LABEL_15;
  }
  v13 = 1892;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    -2147418113);
  return 2147549183LL;
}

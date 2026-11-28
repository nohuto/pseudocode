/*
 * XREFs of ?CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z @ 0x1801D2A60
 * Callers:
 *     ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x1801D3BFC (-IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x1801D5A64 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

__int64 __fastcall IsGameManager::CompareOSVersion(
        IsGameManager *this,
        wchar_t *pwsVersion,
        unsigned int dwVerLen,
        bool *pfSupported)
{
  unsigned int v4; // ebx
  unsigned int v7; // r14d
  DWORDLONG v9; // r9
  DWORD v10; // edi
  unsigned int v11; // esi
  DWORD v12; // edx
  unsigned int v14; // edx
  _OSVERSIONINFOEXW versionInfo; // [rsp+20h] [rbp-E8h] BYREF
  __int16 v16; // [rsp+13Ch] [rbp+34h]
  int v17; // [rsp+13Eh] [rbp+36h]
  __int16 v18; // [rsp+142h] [rbp+3Ah]
  void *retaddr; // [rsp+180h] [rbp+78h]

  v4 = 0;
  versionInfo.dwMinorVersion = 284;
  *pfSupported = 0;
  memset(&versionInfo.dwBuildNumber, 0, 18);
  v7 = 0;
  memset_0(&versionInfo.szCSDVersion[5], 0, 0xFEuLL);
  v16 = 0;
  v17 = 0;
  v9 = 0LL;
  v18 = 0;
  v10 = 0;
  v11 = 0;
  if ( !dwVerLen )
  {
LABEL_15:
    *pfSupported = VerifyVersionInfoW((LPOSVERSIONINFOEXW)&versionInfo.dwMinorVersion, v10, v9);
    return 0LL;
  }
  while ( 1 )
  {
    if ( *pwsVersion != 46 && v11 != dwVerLen - 1 )
    {
      if ( (unsigned __int16)(*pwsVersion - 48) > 9u )
      {
        v14 = 2362;
        goto LABEL_19;
      }
      v7 = *pwsVersion + 2 * (5 * v7 - 24);
      goto LABEL_14;
    }
    if ( v4 >= 3 )
      break;
    if ( !v11 )
    {
      v14 = 2336;
      goto LABEL_19;
    }
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        versionInfo.dwPlatformId = v7;
        v10 |= 1u;
        v12 = 1;
      }
      else
      {
        *(_DWORD *)versionInfo.szCSDVersion = v7;
        v12 = 4;
        v10 |= 4u;
      }
    }
    else
    {
      versionInfo.dwBuildNumber = v7;
      v12 = 2;
      v10 |= 2u;
    }
    v9 = VerSetConditionMask(v9, v12, 3u);
    ++v4;
    v7 = 0;
LABEL_14:
    ++v11;
    ++pwsVersion;
    if ( v11 >= dwVerLen )
      goto LABEL_15;
  }
  v14 = 2335;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    -2147418113);
  return 2147549183LL;
}

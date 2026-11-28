/*
 * XREFs of ?PathOnNovellServer@@YAHPEBG@Z @ 0x1802C19B8
 * Callers:
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ @ 0x1800B0110 (-_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ.c)
 *     ?IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z @ 0x1802C1794 (-IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall PathOnNovellServer(char *a1)
{
  unsigned int v1; // ebx
  int v3; // edi
  _NETRESOURCEW NetResource; // [rsp+30h] [rbp-D0h] BYREF
  DWORD BufferSize[4]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR ProviderName[264]; // [rsp+280h] [rbp+180h] BYREF

  v1 = 0;
  if ( a1 && PathIsUNCW((LPCWSTR)a1) )
  {
    StringCchCopyW((char *)pszPath, 260LL, a1);
    PathStripToRootW(pszPath);
    AcquireSRWLockShared(&stru_18070ECB8);
    if ( lstrcmpiW(pszPath, word_18070ECC0) )
    {
      v3 = 0;
    }
    else
    {
      v3 = 1;
      v1 = dword_18070FC90;
    }
    ReleaseSRWLockShared(&stru_18070ECB8);
    if ( !v3 )
    {
      BufferSize[0] = 260;
      if ( !WNetGetProviderNameW(0x30000u, ProviderName, BufferSize) )
      {
        memset_0(&NetResource, 0, sizeof(NetResource));
        NetResource.lpLocalName = 0LL;
        NetResource.lpRemoteName = pszPath;
        NetResource.dwType = 1;
        NetResource.lpProvider = ProviderName;
        if ( !WNetAddConnection3W(0LL, &NetResource, 0LL, 0LL, 0) )
        {
          v1 = 1;
          WNetCancelConnection2W(pszPath, 0, 0);
        }
      }
      AcquireSRWLockExclusive(&stru_18070ECB8);
      StringCchCopyW((char *)word_18070ECC0, 260LL, (char *)pszPath);
      dword_18070FC90 = v1;
      ReleaseSRWLockExclusive(&stru_18070ECB8);
    }
  }
  return v1;
}

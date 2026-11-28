/*
 * XREFs of ?PathOnNovellServer@@YAHPEBG@Z @ 0x18026D5B4
 * Callers:
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ @ 0x180054F3C (-_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ.c)
 *     ?IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z @ 0x18026D3AC (-IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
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
    AcquireSRWLockShared(&stru_1805F19B8);
    if ( lstrcmpiW(pszPath, word_1805F17B0) )
    {
      v3 = 0;
    }
    else
    {
      v3 = 1;
      v1 = dword_1805F23C0;
    }
    ReleaseSRWLockShared(&stru_1805F19B8);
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
      AcquireSRWLockExclusive(&stru_1805F19B8);
      StringCchCopyW((char *)word_1805F17B0, 260LL, (char *)pszPath);
      dword_1805F23C0 = v1;
      ReleaseSRWLockExclusive(&stru_1805F19B8);
    }
  }
  return v1;
}

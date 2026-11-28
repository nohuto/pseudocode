/*
 * XREFs of ?NetSetUserPicture@@YAJPEBG00@Z @ 0x1803104B0
 * Callers:
 *     SHSetUserPicturePath @ 0x1803111A0 (SHSetUserPicturePath.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x18003C3A4 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     SHCreateUserPictureFromPictureBytes @ 0x1804EE5D0 (SHCreateUserPictureFromPictureBytes.c)
 *     SHSetPictureIntoDataFileForUser @ 0x1804EEBDC (SHSetPictureIntoDataFileForUser.c)
 *     SHSetUserPictureBytes @ 0x1804EECD0 (SHSetUserPictureBytes.c)
 *     SHTranslateNameToSID @ 0x18052E4DC (SHTranslateNameToSID.c)
 */

__int64 __fastcall NetSetUserPicture(unsigned __int16 *a1, LPCWSTR pszPath, const unsigned __int16 *a3)
{
  HANDLE FileW; // rax
  void *v7; // r15
  DWORD FileSize; // eax
  DWORD v9; // esi
  LPWSTR ExtensionW; // rax
  void *v11; // rcx
  LPWSTR v12; // rdi
  int v13; // ebx
  DWORD v14; // r8d
  void *v15; // rsi
  __int64 v16; // r8
  void **v17; // rax
  LPVOID lpBuffer; // [rsp+40h] [rbp-C0h] BYREF
  DWORD NumberOfBytesRead; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  DWORD FileSizeHigh; // [rsp+58h] [rbp-A8h] BYREF
  PSID Sid; // [rsp+60h] [rbp-A0h]
  __int16 dwItem1; // [rsp+68h] [rbp-98h] BYREF
  __int64 v26; // [rsp+6Ah] [rbp-96h]
  __int16 v27; // [rsp+72h] [rbp-8Eh]
  char Buffer[528]; // [rsp+80h] [rbp-80h] BYREF

  if ( !pszPath )
    return (unsigned int)SHSetUserPictureBytes(a1, 0LL, 0LL);
  FileW = CreateFileW(pszPath, 1u, 1u, 0LL, 3u, 0x80u, 0LL);
  v7 = FileW;
  if ( FileW == (HANDLE)-1LL )
    return (unsigned int)ResultFromKnownLastError();
  FileSizeHigh = 0;
  FileSize = GetFileSize(FileW, &FileSizeHigh);
  v9 = FileSize;
  if ( FileSizeHigh || !FileSize )
  {
    v13 = -2147023890;
  }
  else
  {
    ExtensionW = PathFindExtensionW(pszPath);
    v12 = ExtensionW;
    if ( ExtensionW && ExtensionW[1] )
    {
      NumberOfBytesRead = 0;
      v13 = CTLocalAllocPolicy::Alloc(v11, 64, v9, &lpBuffer);
      if ( v13 >= 0 )
      {
        v14 = v9;
        v15 = lpBuffer;
        if ( ReadFile(v7, lpBuffer, v14, &NumberOfBytesRead, 0LL) )
        {
          v13 = SHSetUserPictureBytes(a1, v12 + 1, (__int64)a3);
          if ( v13 < 0 )
          {
            lpBuffer = 0LL;
            LODWORD(pv) = 0;
            v13 = SHCreateUserPictureFromPictureBytes(v12 + 1, (__int64)&lpBuffer, (__int64)&pv);
            if ( v13 >= 0 )
            {
              v13 = SHSetPictureIntoDataFileForUser(a1, lpBuffer, (unsigned int)pv);
              if ( v13 >= 0 )
              {
                LOBYTE(v16) = 1;
                wil::details::ReportUsageToService(
                  6130109LL,
                  (__int64)&`wil::Feature<__WilFeatureTraits_Feature_UserTileNotification>::GetFeaturePropertyCache'::`2'::data,
                  v16,
                  3);
                Sid = 0LL;
                if ( (int)SHTranslateNameToSID(a1) >= 0 )
                {
                  pv = 0LL;
                  v17 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
                  if ( ConvertSidToStringSidW(Sid, (LPWSTR *)v17) || ResultFromKnownLastError() >= 0 )
                  {
                    memset_0(Buffer, 0, 0x208uLL);
                    if ( (int)StringCchCopyW(Buffer, 260LL, (char *)pv) >= 0 )
                      RtlPublishWnfStateData(WNF_UMGR_USER_TILE_CHANGED, 0LL, Buffer, 0x208u, 0LL);
                  }
                  if ( pv )
                    CoTaskMemFree(pv);
                }
                CoTaskMemFree(Sid);
                v26 = 11LL;
                dwItem1 = 10;
                v27 = 0;
                SHChangeNotify(0x4000000, 0x1000u, &dwItem1, 0LL);
              }
              LocalFree(lpBuffer);
            }
          }
        }
        LocalFree(v15);
      }
    }
    else
    {
      v13 = -2147467259;
    }
  }
  CloseHandle(v7);
  return (unsigned int)v13;
}

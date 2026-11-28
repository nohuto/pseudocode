/*
 * XREFs of ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x1800AB320
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x1800AE740 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1804990CC (-_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 * Callees:
 *     ?AllowRecycleBinOnVolume@@YAHPEBG@Z @ 0x1800AAD60 (-AllowRecycleBinOnVolume@@YAHPEBG@Z.c)
 *     ?GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z @ 0x1800AAEF4 (-GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z.c)
 *     ?PathGetVolumeRoot@@YAJPEBGPEAG_K@Z @ 0x1800AAFB0 (-PathGetVolumeRoot@@YAJPEBGPEAG_K@Z.c)
 *     ?PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z @ 0x1800AB424 (-PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z.c)
 *     PathComparePaths @ 0x1800AC920 (PathComparePaths.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z @ 0x18014ECA8 (-GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall GetRecreatableRecycleBinLocation(
        LPCWCH lpString1,
        int a2,
        enum tagRECYCLEBIN_TYPE *a3,
        unsigned __int16 **a4)
{
  int RecreatableRecycleBinKF; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct _GUID v12; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR psz[40]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR szVolumeName[56]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR szVolumeMountPoint[264]; // [rsp+F0h] [rbp-10h] BYREF

  *(_DWORD *)a3 = 0;
  *a4 = 0LL;
  if ( (unsigned int)PathIsNetworkOrRelativeOrSubstitutedPath(lpString1) )
  {
    RecreatableRecycleBinKF = GetRecreatableRecycleBinKF(lpString1, a2, &v12);
    if ( RecreatableRecycleBinKF >= 0 )
    {
      RecreatableRecycleBinKF = SHStringFromGUIDW(&v12, psz, 39LL);
      if ( RecreatableRecycleBinKF >= 0 )
      {
        *(_DWORD *)a3 = 1;
        return (unsigned int)SHStrDupW(psz, a4);
      }
    }
  }
  else
  {
    RecreatableRecycleBinKF = PathGetVolumeRoot(lpString1, szVolumeMountPoint);
    if ( RecreatableRecycleBinKF >= 0 )
    {
      RecreatableRecycleBinKF = -2147467259;
      if ( !a2 || (PathComparePaths(lpString1, szVolumeMountPoint) & 2) != 0 )
      {
        if ( (unsigned int)AllowRecycleBinOnVolume(szVolumeMountPoint) )
        {
          if ( GetVolumeNameForVolumeMountPointW(szVolumeMountPoint, szVolumeName, 0x32u)
            || (RecreatableRecycleBinKF = ResultFromKnownLastError(v10), RecreatableRecycleBinKF >= 0) )
          {
            RecreatableRecycleBinKF = GetVolumeGUIDFromVolumeName(psz, v9, szVolumeName);
            if ( RecreatableRecycleBinKF >= 0 )
            {
              *(_DWORD *)a3 = 0;
              return (unsigned int)SHStrDupW(psz, a4);
            }
          }
        }
      }
    }
  }
  return (unsigned int)RecreatableRecycleBinKF;
}

/*
 * XREFs of ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x180079B60
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x1800A7330 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x18040CF64 (-_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 * Callees:
 *     PathComparePaths @ 0x1800421E0 (PathComparePaths.c)
 *     ?PathGetVolumeRoot@@YAJPEBGPEAG_K@Z @ 0x180048584 (-PathGetVolumeRoot@@YAJPEBGPEAG_K@Z.c)
 *     ?PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z @ 0x180079C44 (-PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z.c)
 *     ?GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z @ 0x180079D1C (-GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z.c)
 *     ?AllowRecycleBinOnVolume@@YAHPEBG@Z @ 0x180079DCC (-AllowRecycleBinOnVolume@@YAHPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z @ 0x180269510 (-GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z.c)
 */

__int64 __fastcall GetRecreatableRecycleBinLocation(
        WCHAR *a1,
        int a2,
        enum tagRECYCLEBIN_TYPE *a3,
        unsigned __int16 **a4)
{
  int RecreatableRecycleBinKF; // ebx
  unsigned __int64 v9; // rdx
  struct _GUID v11; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR psz[40]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR szVolumeName[56]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR szVolumeMountPoint[264]; // [rsp+F0h] [rbp-10h] BYREF

  *(_DWORD *)a3 = 0;
  *a4 = 0LL;
  if ( (unsigned int)PathIsNetworkOrRelativeOrSubstitutedPath(a1) )
  {
    RecreatableRecycleBinKF = GetRecreatableRecycleBinKF(a1, a2, &v11);
    if ( RecreatableRecycleBinKF >= 0 )
    {
      RecreatableRecycleBinKF = SHStringFromGUIDW(&v11, psz, 39LL);
      if ( RecreatableRecycleBinKF >= 0 )
      {
        *(_DWORD *)a3 = 1;
        return (unsigned int)SHStrDupW(psz, a4);
      }
    }
  }
  else
  {
    RecreatableRecycleBinKF = PathGetVolumeRoot(a1, szVolumeMountPoint);
    if ( RecreatableRecycleBinKF >= 0 )
    {
      RecreatableRecycleBinKF = -2147467259;
      if ( !a2 || (PathComparePaths(a1, szVolumeMountPoint) & 2) != 0 )
      {
        if ( (unsigned int)AllowRecycleBinOnVolume(szVolumeMountPoint) )
        {
          if ( GetVolumeNameForVolumeMountPointW(szVolumeMountPoint, szVolumeName, 0x32u)
            || (RecreatableRecycleBinKF = ResultFromKnownLastError(), RecreatableRecycleBinKF >= 0) )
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

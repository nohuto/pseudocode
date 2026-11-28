/*
 * XREFs of ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x1800511D0
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180054750 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x18040A8C4 (-_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 * Callees:
 *     PathComparePaths @ 0x180050CE0 (PathComparePaths.c)
 *     ?PathGetVolumeRoot@@YAJPEBGPEAG_K@Z @ 0x180050F00 (-PathGetVolumeRoot@@YAJPEBGPEAG_K@Z.c)
 *     ?AllowRecycleBinOnVolume@@YAHPEBG@Z @ 0x1800510A4 (-AllowRecycleBinOnVolume@@YAHPEBG@Z.c)
 *     ?GetSubstitutedPath@@YAJPEBGPEAG_K@Z @ 0x1800541F8 (-GetSubstitutedPath@@YAJPEBGPEAG_K@Z.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z @ 0x18026D0B0 (-GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z.c)
 */

__int64 __fastcall GetRecreatableRecycleBinLocation(
        WCHAR *lpString1,
        int a2,
        enum tagRECYCLEBIN_TYPE *a3,
        unsigned __int16 **a4)
{
  unsigned __int16 *v8; // rdx
  unsigned __int64 v9; // r8
  HRESULT RecreatableRecycleBinKF; // ebx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  WCHAR *v13; // rax
  __int64 v14; // r8
  WCHAR v15; // r9
  struct _GUID v17; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR psz[40]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR szVolumeName[10]; // [rsp+80h] [rbp-80h] BYREF
  char v20; // [rsp+94h] [rbp-6Ch] BYREF
  WCHAR szVolumeMountPoint[264]; // [rsp+F0h] [rbp-10h] BYREF

  *(_DWORD *)a3 = 0;
  *a4 = 0LL;
  if ( PathIsNetworkPathW(lpString1)
    || PathIsRelativeW(lpString1)
    || !(unsigned int)GetSubstitutedPath(lpString1, v8, v9) )
  {
    RecreatableRecycleBinKF = GetRecreatableRecycleBinKF(lpString1, a2, &v17);
    if ( RecreatableRecycleBinKF >= 0 )
    {
      RecreatableRecycleBinKF = SHStringFromGUIDW(&v17, psz, 39LL);
      if ( RecreatableRecycleBinKF >= 0 )
      {
        *(_DWORD *)a3 = 1;
        return (unsigned int)SHStrDupW(psz, a4);
      }
    }
  }
  else
  {
    RecreatableRecycleBinKF = PathGetVolumeRoot((char *)lpString1, (char *)szVolumeMountPoint);
    if ( RecreatableRecycleBinKF >= 0 )
    {
      RecreatableRecycleBinKF = -2147467259;
      if ( !a2 || (PathComparePaths(lpString1, szVolumeMountPoint) & 2) != 0 )
      {
        if ( (unsigned int)AllowRecycleBinOnVolume((char *)szVolumeMountPoint) )
        {
          if ( GetVolumeNameForVolumeMountPointW(szVolumeMountPoint, szVolumeName, 0x32u)
            || (RecreatableRecycleBinKF = ResultFromKnownLastError(), RecreatableRecycleBinKF >= 0) )
          {
            RecreatableRecycleBinKF = -2147467259;
            v11 = -1LL;
            do
              ++v11;
            while ( szVolumeName[v11] );
            if ( v11 > 0xB )
            {
              v12 = 39LL;
              RecreatableRecycleBinKF = 0;
              v13 = psz;
              do
              {
                v14 = v12 - 1;
                if ( v12 == 1 )
                  break;
                v15 = *(WCHAR *)((char *)v13 + &v20 - (char *)psz);
                if ( !v15 )
                  break;
                *v13 = v15;
                --v12;
                ++v13;
              }
              while ( v14 );
              if ( !v12 )
              {
                --v13;
                RecreatableRecycleBinKF = -2147024774;
              }
              *v13 = 0;
            }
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

/*
 * XREFs of ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ @ 0x18005526C
 * Callers:
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x1800555DC (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     ?AllowRecycleBinOnVolume@@YAHPEBG@Z @ 0x1800510A4 (-AllowRecycleBinOnVolume@@YAHPEBG@Z.c)
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180054C08 (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z @ 0x1800A6A48 (-GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z.c)
 *     ?GetVolumeMountPath@@YAJPEBGPEAG_K@Z @ 0x1800AC214 (-GetVolumeMountPath@@YAJPEBGPEAG_K@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinManager::_EnsureVolumeRootRBs(CRecycleBinManager *this)
{
  HANDLE FirstVolumeW; // rbx
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rdx
  int Error; // eax
  unsigned __int16 v7[40]; // [rsp+20h] [rbp-488h] BYREF
  WCHAR szVolumeName[264]; // [rsp+70h] [rbp-438h] BYREF
  unsigned __int16 v9[264]; // [rsp+280h] [rbp-228h] BYREF

  FirstVolumeW = FindFirstVolumeW(szVolumeName, 0x104u);
  if ( FirstVolumeW != (HANDLE)-1LL )
  {
    do
    {
      if ( (int)GetVolumeMountPath(szVolumeName, v9, v3) >= 0
        && (unsigned int)AllowRecycleBinOnVolume((char *)v9)
        && (int)GetVolumeGUIDFromVolumeName(v7, v4, szVolumeName) >= 0 )
      {
        CRecycleBinManager::_CreateRecycleBin((__int64)this, 0LL, (__int64)v7, 0LL);
      }
      if ( FindNextVolumeW(FirstVolumeW, szVolumeName, 0x104u) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
    while ( Error >= 0 );
    FindVolumeClose(FirstVolumeW);
  }
  return 0LL;
}

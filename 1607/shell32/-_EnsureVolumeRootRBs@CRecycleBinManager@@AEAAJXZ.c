/*
 * XREFs of ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ @ 0x1800AED08
 * Callers:
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x1800AEDE8 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     ?AllowRecycleBinOnVolume@@YAHPEBG@Z @ 0x1800AAD60 (-AllowRecycleBinOnVolume@@YAHPEBG@Z.c)
 *     ?GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z @ 0x1800AAEF4 (-GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z.c)
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800AE508 (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?GetVolumeMountPath@@YAJPEBGPEAG_K@Z @ 0x1800C5C80 (-GetVolumeMountPath@@YAJPEBGPEAG_K@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinManager::_EnsureVolumeRootRBs(CRecycleBinManager *this)
{
  HANDLE FirstVolumeW; // rbx
  unsigned __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  int Error; // eax
  unsigned __int16 v8[40]; // [rsp+20h] [rbp-488h] BYREF
  WCHAR szVolumeName[264]; // [rsp+70h] [rbp-438h] BYREF
  unsigned __int16 v10[264]; // [rsp+280h] [rbp-228h] BYREF

  FirstVolumeW = FindFirstVolumeW(szVolumeName, 0x104u);
  if ( FirstVolumeW != (HANDLE)-1LL )
  {
    do
    {
      if ( (int)GetVolumeMountPath(szVolumeName, v10, v3) >= 0
        && (unsigned int)AllowRecycleBinOnVolume(v10)
        && (int)GetVolumeGUIDFromVolumeName(v8, v4, szVolumeName) >= 0 )
      {
        CRecycleBinManager::_CreateRecycleBin((__int64)this, 0LL, (__int64)v8, 0LL);
      }
      if ( FindNextVolumeW(FirstVolumeW, szVolumeName, 0x104u) )
        Error = 0;
      else
        Error = ResultFromKnownLastError(v5);
    }
    while ( Error >= 0 );
    FindVolumeClose(FirstVolumeW);
  }
  return 0LL;
}

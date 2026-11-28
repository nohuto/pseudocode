/*
 * XREFs of ?_HandleFileTooLarge@CFSTransfer@@AEAAJXZ @ 0x1803C8CF4
 * Callers:
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x1803C8A6C (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_GetVolumeLimit@@YA_KPEBG@Z @ 0x1803C88B4 (-_GetVolumeLimit@@YA_KPEBG@Z.c)
 */

__int64 __fastcall CFSTransfer::_HandleFileTooLarge(CFSTransfer *this)
{
  char *v1; // r8
  unsigned int v3; // ebx
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi
  unsigned __int64 VolumeLimit; // r8
  DWORD SectorsPerCluster; // [rsp+38h] [rbp-D0h] BYREF
  DWORD BytesPerSector; // [rsp+3Ch] [rbp-CCh] BYREF
  DWORD TotalNumberOfClusters; // [rsp+40h] [rbp-C8h] BYREF
  DWORD NumberOfFreeClusters; // [rsp+44h] [rbp-C4h] BYREF
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+58h] [rbp-B0h] BYREF

  v1 = (char *)*((_QWORD *)this + 30);
  v3 = 2555907;
  if ( v1 )
  {
    if ( (int)StringCchCopyW((char *)pszPath, 260LL, v1) >= 0 )
    {
      PathStripToRootW(pszPath);
      if ( GetDiskFreeSpaceW(
             pszPath,
             &SectorsPerCluster,
             &BytesPerSector,
             &NumberOfFreeClusters,
             &TotalNumberOfClusters) )
      {
        if ( GetDiskFreeSpaceExW(pszPath, 0LL, &TotalNumberOfBytes, 0LL) )
        {
          v4 = BytesPerSector * SectorsPerCluster;
          v5 = *((_QWORD *)this + 25);
          VolumeLimit = _GetVolumeLimit((char *)pszPath);
          if ( VolumeLimit )
          {
            if ( v5 + v4 - 1 - (v5 + v4 - 1) % v4 > VolumeLimit )
              return (unsigned int)-2144927731;
          }
        }
      }
    }
  }
  return v3;
}

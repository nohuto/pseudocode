/*
 * XREFs of ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z @ 0x18003A69C
 * Callers:
 *     ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z @ 0x18003A620 (-CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z.c)
 * Callees:
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18003774C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180037A08 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     GetPackageVolumeSisPath @ 0x18003A790 (GetPackageVolumeSisPath.c)
 *     GetVolumeInformationW @ 0x18003A8E0 (GetVolumeInformationW.c)
 */

__int64 __fastcall TrustLabelAceHelpers::GetSystemStorageId(LPDWORD lpVolumeSerialNumber)
{
  unsigned int v1; // edi
  WCHAR *v3; // rbx
  signed int PackageVolumeSisPath; // eax
  __int64 v5; // rax
  LPCWSTR v6; // rsi
  bool v7; // cc
  unsigned int v9; // [rsp+68h] [rbp+10h] BYREF
  LPCWSTR lpRootPathName; // [rsp+70h] [rbp+18h] BYREF

  v1 = 0;
  v9 = 0;
  v3 = 0LL;
  PackageVolumeSisPath = GetPackageVolumeSisPath(1LL, &v9, 0LL);
  if ( !PackageVolumeSisPath )
  {
    PackageVolumeSisPath = -2147418113;
LABEL_13:
    v1 = PackageVolumeSisPath;
    goto LABEL_8;
  }
  if ( PackageVolumeSisPath != 122 )
  {
LABEL_10:
    v7 = PackageVolumeSisPath <= 0;
LABEL_11:
    if ( !v7 )
      PackageVolumeSisPath = (unsigned __int16)PackageVolumeSisPath | 0x80070000;
    goto LABEL_13;
  }
  v5 = 2LL * v9;
  lpRootPathName = 0LL;
  if ( !is_mul_ok(v9, 2uLL) )
    v5 = -1LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)v5, (void **)&lpRootPathName);
  v6 = lpRootPathName;
  if ( !lpRootPathName )
  {
    PackageVolumeSisPath = -2147024882;
    goto LABEL_13;
  }
  Common::GlobalHeap::Free(0LL);
  v3 = (WCHAR *)v6;
  PackageVolumeSisPath = GetPackageVolumeSisPath(1LL, &v9, v6);
  v7 = PackageVolumeSisPath <= 0;
  if ( PackageVolumeSisPath )
    goto LABEL_11;
  *((_WORD *)v6 + 3) = 0;
  if ( !GetVolumeInformationW(v6, 0LL, 0, lpVolumeSerialNumber, 0LL, 0LL, 0LL, 0) )
  {
    PackageVolumeSisPath = GetLastError();
    goto LABEL_10;
  }
LABEL_8:
  Common::GlobalHeap::Free(v3);
  return v1;
}

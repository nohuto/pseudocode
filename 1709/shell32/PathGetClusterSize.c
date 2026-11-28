/*
 * XREFs of PathGetClusterSize @ 0x180237A90
 * Callers:
 *     SHGetCompressedFileSizeW @ 0x1801FC6D0 (SHGetCompressedFileSizeW.c)
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x180302E30 (-SizeThreadProc@CFolderContentsInfo@@QEAAXXZ.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1803105C0 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z @ 0x180318158 (-_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x18031836C (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800A83C8 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800A9074 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetClusterSize@CMountPoint@@QEAAKXZ @ 0x180236C80 (-GetClusterSize@CMountPoint@@QEAAKXZ.c)
 */

__int64 __fastcall PathGetClusterSize(unsigned __int16 *a1)
{
  DWORD ClusterSize; // ebx
  size_t v3; // rax
  DWORD SectorsPerCluster[2]; // [rsp+38h] [rbp-D0h] BYREF
  struct CMountPoint *NumberOfFreeClusters; // [rsp+40h] [rbp-C8h] BYREF
  DWORD TotalNumberOfClusters[4]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+58h] [rbp-B0h] BYREF

  if ( !MaxCount )
    goto LABEL_5;
  AcquireSRWLockShared(&stru_1805F4538);
  ClusterSize = 0;
  if ( !wcsncmp(a1, word_1805F4320, MaxCount) )
    ClusterSize = dword_1805F4528;
  ReleaseSRWLockShared(&stru_1805F4538);
  if ( !ClusterSize )
  {
LABEL_5:
    StringCchCopyW((char *)pszPath, 260LL, (char *)a1);
    PathStripToRootW(pszPath);
    if ( PathIsUNCW(pszPath) )
    {
      if ( PathCchAddBackslash(pszPath, 0x104uLL) >= 0
        && GetDiskFreeSpaceW(
             pszPath,
             SectorsPerCluster,
             &SectorsPerCluster[1],
             (LPDWORD)&NumberOfFreeClusters,
             TotalNumberOfClusters) )
      {
        ClusterSize = SectorsPerCluster[1] * SectorsPerCluster[0];
        goto LABEL_11;
      }
    }
    else if ( (int)CMountPoint::GetMountPoint((__int64)a1, 1u, &NumberOfFreeClusters) >= 0 )
    {
      ClusterSize = CMountPoint::GetClusterSize(NumberOfFreeClusters);
      CMountPoint::Release(NumberOfFreeClusters);
LABEL_11:
      if ( ClusterSize )
        goto LABEL_13;
    }
    ClusterSize = 512;
LABEL_13:
    AcquireSRWLockExclusive(&stru_1805F4538);
    StringCchCopyW((char *)word_1805F4320, 260LL, (char *)pszPath);
    v3 = -1LL;
    do
      ++v3;
    while ( word_1805F4320[v3] );
    MaxCount = v3;
    dword_1805F4528 = ClusterSize;
    ReleaseSRWLockExclusive(&stru_1805F4538);
  }
  return ClusterSize;
}

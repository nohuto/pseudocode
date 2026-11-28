/*
 * XREFs of CreateFileW @ 0x180041940
 * Callers:
 *     _lambda_2385f2b56086908848c66f09483587c5_::operator() @ 0x18000330C (_lambda_2385f2b56086908848c66f09483587c5_--operator().c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x1800036C0 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     CallNamedPipeW @ 0x180007B10 (CallNamedPipeW.c)
 *     _ExtractVersionResource16W @ 0x18000832C (_ExtractVersionResource16W.c)
 *     ReplaceFileExInternal @ 0x18000B310 (ReplaceFileExInternal.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18002FEB8 (BasepGetVolumeGUIDFromNTName.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18004160C (BasepGetVolumeNameFromReparsePoint.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x180052824 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x180057848 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x18005C620 (BasepLoadLibraryAsDataFileInternal.c)
 *     BasepCopyFileExW @ 0x180062D00 (BasepCopyFileExW.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x18006B6D0 (GetVolumePathNamesForVolumeNameW.c)
 *     FindFirstVolumeW @ 0x180070450 (FindFirstVolumeW.c)
 *     GetTempFileNameW @ 0x1800748D0 (GetTempFileNameW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x180075954 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     FileInUse @ 0x1800AD82C (FileInUse.c)
 *     GetDirOfFile @ 0x1800AD880 (GetDirOfFile.c)
 *     BasepOpenFileForWrite @ 0x1800B008C (BasepOpenFileForWrite.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800CE2C0 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800D7410 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     OpenCommPort @ 0x1800E3F00 (OpenCommPort.c)
 *     DeleteVolumeMountPointW @ 0x1800E6850 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800E6BE4 (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1800E6DE0 (NotifyMountMgr.c)
 * Callees:
 *     CreateFileInternal @ 0x1800419C0 (CreateFileInternal.c)
 */

HANDLE __stdcall CreateFileW(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        HANDLE hTemplateFile)
{
  _DWORD v8[3]; // [rsp+30h] [rbp-28h] BYREF
  DWORD v9; // [rsp+3Ch] [rbp-1Ch]
  LPSECURITY_ATTRIBUTES v10; // [rsp+40h] [rbp-18h]
  HANDLE v11; // [rsp+48h] [rbp-10h]

  v8[0] = 32;
  v8[1] = dwFlagsAndAttributes & 0x7FB7;
  v8[2] = dwFlagsAndAttributes & 0xFFF00000;
  if ( (dwFlagsAndAttributes & 0x100000) != 0 )
    v9 = dwFlagsAndAttributes & 0x1F0000;
  else
    v9 = 0;
  v11 = hTemplateFile;
  v10 = lpSecurityAttributes;
  return (HANDLE)CreateFileInternal(lpFileName, (__int64)v8, 0);
}

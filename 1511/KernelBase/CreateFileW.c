/*
 * XREFs of CreateFileW @ 0x18001A0F0
 * Callers:
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x180006784 (-Register@StateLock@@SAJPEAX@Z.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x180019C7C (BasepGetVolumeNameFromReparsePoint.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x180034A2C (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x18003A4A8 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x18003B2DC (-Acquire@StateLock@@QEAAJII@Z.c)
 *     GetVolumeNameForRoot @ 0x180041000 (GetVolumeNameForRoot.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x1800415E0 (GetVolumePathNamesForVolumeNameW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x1800419D4 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x180042120 (BasepGetVolumeGUIDFromNTName.c)
 *     FindFirstVolumeW @ 0x180042780 (FindFirstVolumeW.c)
 *     _ExtractVersionResource16W @ 0x180044444 (_ExtractVersionResource16W.c)
 *     ReplaceFileExInternal @ 0x180044D70 (ReplaceFileExInternal.c)
 *     BasepCopyFileExW @ 0x180047EE0 (BasepCopyFileExW.c)
 *     CreateFileA @ 0x180060DA0 (CreateFileA.c)
 *     GetTempFileNameW @ 0x180069110 (GetTempFileNameW.c)
 *     FileInUse @ 0x18009BF54 (FileInUse.c)
 *     GetDirOfFile @ 0x18009BFAC (GetDirOfFile.c)
 *     BasepOpenFileForWrite @ 0x18009DA0C (BasepOpenFileForWrite.c)
 *     DeleteVolumeMountPointW @ 0x1800AF350 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800AF6EC (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1800AF8E0 (NotifyMountMgr.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800B8020 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     CallNamedPipeW @ 0x1800C21C0 (CallNamedPipeW.c)
 * Callees:
 *     CreateFileInternal @ 0x18001A170 (CreateFileInternal.c)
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

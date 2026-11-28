/*
 * XREFs of CreateFileW @ 0x18002FCA0
 * Callers:
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x1800063D4 (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x180006734 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x18000A2F4 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18000D498 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     CreateFileA @ 0x1800265E0 (CreateFileA.c)
 *     GetVolumeNameForRoot @ 0x18002E920 (GetVolumeNameForRoot.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002FB40 (BasepGetVolumeNameFromReparsePoint.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x180031050 (BasepLoadLibraryAsDataFileInternal.c)
 *     FindFirstVolumeW @ 0x180042B20 (FindFirstVolumeW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x180042E60 (BasepGetVolumeGUIDFromNTName.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x1800436A0 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x1800438C0 (GetVolumePathNamesForVolumeNameW.c)
 *     _ExtractVersionResource16W @ 0x180045D9C (_ExtractVersionResource16W.c)
 *     ReplaceFileExInternal @ 0x1800463E0 (ReplaceFileExInternal.c)
 *     BasepCopyFileExW @ 0x1800499F0 (BasepCopyFileExW.c)
 *     GetTempFileNameW @ 0x18006C240 (GetTempFileNameW.c)
 *     FileInUse @ 0x18009A824 (FileInUse.c)
 *     GetDirOfFile @ 0x18009A87C (GetDirOfFile.c)
 *     BasepOpenFileForWrite @ 0x18009CB2C (BasepOpenFileForWrite.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800B7D00 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1800BBDF8 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 *     CallNamedPipeW @ 0x1800C3620 (CallNamedPipeW.c)
 *     DeleteVolumeMountPointW @ 0x1800C7BE0 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800C7F7C (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1800C8170 (NotifyMountMgr.c)
 * Callees:
 *     CreateFileInternal @ 0x18002FD20 (CreateFileInternal.c)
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

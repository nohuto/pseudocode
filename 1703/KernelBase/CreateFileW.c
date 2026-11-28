/*
 * XREFs of CreateFileW @ 0x18003EA60
 * Callers:
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x180001000 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x18000652C (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x180011AF8 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x180020524 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18003E920 (BasepGetVolumeNameFromReparsePoint.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x18003FE80 (BasepLoadLibraryAsDataFileInternal.c)
 *     CreateFileA @ 0x180042230 (CreateFileA.c)
 *     _ExtractVersionResource16W @ 0x18004934C (_ExtractVersionResource16W.c)
 *     ReplaceFileExInternal @ 0x18004A430 (ReplaceFileExInternal.c)
 *     BasepCopyFileExW @ 0x18004D960 (BasepCopyFileExW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18005FF28 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x180060138 (BasepGetVolumeGUIDFromNTName.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x1800651C0 (GetVolumePathNamesForVolumeNameW.c)
 *     FindFirstVolumeW @ 0x180065AC0 (FindFirstVolumeW.c)
 *     GetTempFileNameW @ 0x18006D2F0 (GetTempFileNameW.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x180072FE8 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     FileInUse @ 0x1800AC00C (FileInUse.c)
 *     GetDirOfFile @ 0x1800AC060 (GetDirOfFile.c)
 *     BasepOpenFileForWrite @ 0x1800AE2A4 (BasepOpenFileForWrite.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800C8DF0 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     CallNamedPipeW @ 0x1800D9140 (CallNamedPipeW.c)
 *     DeleteVolumeMountPointW @ 0x1800DD7F0 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800DDB84 (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1800DDD80 (NotifyMountMgr.c)
 * Callees:
 *     CreateFileInternal @ 0x18003EAE0 (CreateFileInternal.c)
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

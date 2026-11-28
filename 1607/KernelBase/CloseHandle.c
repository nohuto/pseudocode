/*
 * XREFs of CloseHandle @ 0x180030520
 * Callers:
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x1800063D4 (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18000EDC4 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     FreeLibrary @ 0x180017BF0 (FreeLibrary.c)
 *     BaseNlsThreadCleanup @ 0x18001D07C (BaseNlsThreadCleanup.c)
 *     OutputDebugStringA @ 0x1800267B0 (OutputDebugStringA.c)
 *     GetVolumeNameForRoot @ 0x18002E920 (GetVolumeNameForRoot.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002FB40 (BasepGetVolumeNameFromReparsePoint.c)
 *     FindFirstVolumeW @ 0x180042B20 (FindFirstVolumeW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x180042E60 (BasepGetVolumeGUIDFromNTName.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x1800436A0 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x1800438C0 (GetVolumePathNamesForVolumeNameW.c)
 *     MoveFileWithProgressTransactedW @ 0x1800450B0 (MoveFileWithProgressTransactedW.c)
 *     CopyFile2 @ 0x180045C50 (CopyFile2.c)
 *     _ExtractVersionResource16W @ 0x180045D9C (_ExtractVersionResource16W.c)
 *     ReplaceFileExInternal @ 0x1800463E0 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x1800476C0 (BasepNotifyTrackingService.c)
 *     CopyFileExW @ 0x1800489D0 (CopyFileExW.c)
 *     BasepProcessNameGrafting @ 0x18004991C (BasepProcessNameGrafting.c)
 *     BasepCopyFileExW @ 0x1800499F0 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x18004BAB4 (BaseCopyStream.c)
 *     GetFileVersionInfoByHandle @ 0x180058230 (GetFileVersionInfoByHandle.c)
 *     GetProcessVersion @ 0x18005C440 (GetProcessVersion.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18006AD78 (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18006F67C (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     FindCloseChangeNotification @ 0x1800744D0 (FindCloseChangeNotification.c)
 *     PrivCopyFileExW @ 0x180074B90 (PrivCopyFileExW.c)
 *     BasepDisableLocalFileBuffering @ 0x1800774CC (BasepDisableLocalFileBuffering.c)
 *     FileInUse @ 0x18009A824 (FileInUse.c)
 *     GetDirOfFile @ 0x18009A87C (GetDirOfFile.c)
 *     BasepCheckCopyChunkFile @ 0x18009BB84 (BasepCheckCopyChunkFile.c)
 *     BasepCopyFileCancelEventCallback @ 0x18009C3C0 (BasepCopyFileCancelEventCallback.c)
 *     BasepCsvCheckCopyChunkFile @ 0x18009C648 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x18009C958 (BasepCsvEnableDirectIO.c)
 *     BasepOpenFileForWrite @ 0x18009CB2C (BasepOpenFileForWrite.c)
 *     BasepOpenRestartableFile @ 0x18009CD10 (BasepOpenRestartableFile.c)
 *     BasepRemotePrefetchSource @ 0x18009D230 (BasepRemotePrefetchSource.c)
 *     BasepWriteRestartState @ 0x18009D51C (BasepWriteRestartState.c)
 *     CopyNameGraftNow @ 0x18009D804 (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x18009E980 (CreateDirectoryExW.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800A2D60 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     _anonymous_namespace_::CleanupContextForChildProcess_1 @ 0x1800BA2E0 (_anonymous_namespace_--CleanupContextForChildProcess_1.c)
 *     ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x1800BB5C8 (--1DirectoryTreeWalker@Common@@QEAA@XZ.c)
 *     ?PeekAndCloseDirectoryHandle@FindDataStack@@QEAAHPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800BBBC0 (-PeekAndCloseDirectoryHandle@FindDataStack@@QEAAHPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     CallNamedPipeW @ 0x1800C3620 (CallNamedPipeW.c)
 *     CloseAllProcessHandles @ 0x1800C4014 (CloseAllProcessHandles.c)
 *     RemoveHandles @ 0x1800C4288 (RemoveHandles.c)
 *     ClearCommError @ 0x1800C45B0 (ClearCommError.c)
 *     EscapeCommFunction @ 0x1800C4760 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x1800C48A0 (GetCommConfig.c)
 *     GetCommMask @ 0x1800C4AE0 (GetCommMask.c)
 *     GetCommModemStatus @ 0x1800C4BC0 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x1800C4CA0 (GetCommProperties.c)
 *     GetCommState @ 0x1800C4DA0 (GetCommState.c)
 *     GetCommTimeouts @ 0x1800C5120 (GetCommTimeouts.c)
 *     PurgeComm @ 0x1800C5240 (PurgeComm.c)
 *     SetCommConfig @ 0x1800C5320 (SetCommConfig.c)
 *     SetCommMask @ 0x1800C5410 (SetCommMask.c)
 *     SetCommState @ 0x1800C5500 (SetCommState.c)
 *     SetCommTimeouts @ 0x1800C5910 (SetCommTimeouts.c)
 *     SetupComm @ 0x1800C5A30 (SetupComm.c)
 *     TransmitCommChar @ 0x1800C5B50 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x1800C5C20 (WaitCommEvent.c)
 *     DeleteVolumeMountPointW @ 0x1800C7BE0 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800C7F7C (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1800C8170 (NotifyMountMgr.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 *     SetStdHandleEx @ 0x1800C9E30 (SetStdHandleEx.c)
 */

BOOL __stdcall CloseHandle(HANDLE hObject)
{
  HANDLE v1; // rbx
  void (*v2)(void); // rax
  struct _PEB *v3; // rax
  int v4; // eax
  int ProcessInformation; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+38h] [rbp+10h] BYREF
  HANDLE phPrevValue; // [rsp+40h] [rbp+18h] BYREF

  v1 = hObject;
  if ( (unsigned int)hObject >= 0xFFFFFFF4
    && (unsigned int)hObject <= 0xFFFFFFF6
    && SetStdHandleEx((DWORD)hObject, 0LL, &phPrevValue) )
  {
    v1 = phPrevValue;
  }
  v2 = (void (*)(void))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 4LL);
  if ( v2 )
  {
    if ( (char *)v2 == (char *)SwitchedCloseHandleNoRaiseUMException_WinBLUE )
    {
      v3 = NtCurrentPeb();
      if ( dword_1801F105C )
      {
        if ( v3->BeingDebugged != 1 )
        {
          ProcessInformation = 0;
          if ( !NtSetInformationProcess(
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  ProcessRaiseUMExceptionOnInvalidHandleClose,
                  &ProcessInformation,
                  4u) )
            dword_1801F105C = 0;
        }
      }
    }
    else if ( (char *)v2 == (char *)SwitchedCloseHandleRaiseUMException_Current )
    {
      if ( dword_1801F105C != 1 )
      {
        v7 = 1;
        if ( !NtSetInformationProcess(
                (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                ProcessRaiseUMExceptionOnInvalidHandleClose,
                &v7,
                4u) )
          dword_1801F105C = 1;
      }
    }
    else
    {
      v2();
    }
  }
  v4 = NtClose(v1);
  if ( v4 >= 0 )
    return 1;
  BaseSetLastNTError(v4);
  return 0;
}

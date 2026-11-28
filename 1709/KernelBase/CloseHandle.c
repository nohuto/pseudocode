/*
 * XREFs of CloseHandle @ 0x180042080
 * Callers:
 *     _lambda_2385f2b56086908848c66f09483587c5_::operator() @ 0x18000330C (_lambda_2385f2b56086908848c66f09483587c5_--operator().c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x18000353C (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     CloseStateLock @ 0x180003660 (CloseStateLock.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x1800036C0 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ReleaseStateLock @ 0x180005EB0 (ReleaseStateLock.c)
 *     _lambda_2a6e19bc7946dfcef7a1a6c9ea2d5ccd_::operator() @ 0x180006A60 (_lambda_2a6e19bc7946dfcef7a1a6c9ea2d5ccd_--operator().c)
 *     CallNamedPipeW @ 0x180007B10 (CallNamedPipeW.c)
 *     _ExtractVersionResource16W @ 0x18000832C (_ExtractVersionResource16W.c)
 *     BasepNotifyTrackingService @ 0x18000B040 (BasepNotifyTrackingService.c)
 *     ReplaceFileExInternal @ 0x18000B310 (ReplaceFileExInternal.c)
 *     OutputDebugStringA @ 0x1800133A0 (OutputDebugStringA.c)
 *     BaseCopyStream @ 0x1800156A8 (BaseCopyStream.c)
 *     _lambda_c96abd92b605b748e9d321ce51cd0c07_::operator() @ 0x18001BC64 (_lambda_c96abd92b605b748e9d321ce51cd0c07_--operator().c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x18001CAD0 (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     GetFileVersionInfoByHandle @ 0x180021AB0 (GetFileVersionInfoByHandle.c)
 *     FreeLibrary @ 0x180026CA0 (FreeLibrary.c)
 *     BaseNlsThreadCleanup @ 0x18002D668 (BaseNlsThreadCleanup.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18002FEB8 (BasepGetVolumeGUIDFromNTName.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18004160C (BasepGetVolumeNameFromReparsePoint.c)
 *     GetVolumeNameForRoot @ 0x180042178 (GetVolumeNameForRoot.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180054754 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     ??1AutoHandle@Common@@QEAA@XZ @ 0x1800564C0 (--1AutoHandle@Common@@QEAA@XZ.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x180057848 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     CopyFile2 @ 0x1800626F0 (CopyFile2.c)
 *     CopyFileExW @ 0x180062850 (CopyFileExW.c)
 *     PrivCopyFileExW @ 0x180062960 (PrivCopyFileExW.c)
 *     BasepCopyFileExW @ 0x180062D00 (BasepCopyFileExW.c)
 *     BasepProcessNameGrafting @ 0x1800649A0 (BasepProcessNameGrafting.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x18006B6D0 (GetVolumePathNamesForVolumeNameW.c)
 *     MoveFileWithProgressTransactedW @ 0x18006C5A0 (MoveFileWithProgressTransactedW.c)
 *     FindFirstVolumeW @ 0x180070450 (FindFirstVolumeW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x180075954 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800786C8 (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     GetProcessVersion @ 0x18007D0A0 (GetProcessVersion.c)
 *     FindCloseChangeNotification @ 0x18007D1F0 (FindCloseChangeNotification.c)
 *     BasepRemotePrefetchSource @ 0x180081C04 (BasepRemotePrefetchSource.c)
 *     BasepDisableLocalFileBuffering @ 0x180081D88 (BasepDisableLocalFileBuffering.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800AC898 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     FileInUse @ 0x1800AD82C (FileInUse.c)
 *     GetDirOfFile @ 0x1800AD880 (GetDirOfFile.c)
 *     BasepCheckCopyChunkFile @ 0x1800AEDD8 (BasepCheckCopyChunkFile.c)
 *     BasepCopyFileCancelEventCallback @ 0x1800AF5A0 (BasepCopyFileCancelEventCallback.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800AF818 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800AFB38 (BasepCsvEnableDirectIO.c)
 *     BasepOpenFileForWrite @ 0x1800B008C (BasepOpenFileForWrite.c)
 *     BasepOpenRestartableFile @ 0x1800B0268 (BasepOpenRestartableFile.c)
 *     BasepWriteRestartState @ 0x1800B0938 (BasepWriteRestartState.c)
 *     CopyNameGraftNow @ 0x1800B0C1C (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x1800B1EB0 (CreateDirectoryExW.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800B63CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800CE2C0 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     _anonymous_namespace_::CleanupContextForChildProcess_0 @ 0x1800D2608 (_anonymous_namespace_--CleanupContextForChildProcess_0.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800D7410 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     WerpIsProcessInAeDebugExclusionList @ 0x1800DDC64 (WerpIsProcessInAeDebugExclusionList.c)
 *     WerpLaunchAeDebug @ 0x1800DDE54 (WerpLaunchAeDebug.c)
 *     CloseAllProcessHandles @ 0x1800E2D00 (CloseAllProcessHandles.c)
 *     RemoveHandles @ 0x1800E2F5C (RemoveHandles.c)
 *     ClearCommError @ 0x1800E3280 (ClearCommError.c)
 *     EscapeCommFunction @ 0x1800E3430 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x1800E3570 (GetCommConfig.c)
 *     GetCommMask @ 0x1800E37B0 (GetCommMask.c)
 *     GetCommModemStatus @ 0x1800E3890 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x1800E3970 (GetCommProperties.c)
 *     GetCommState @ 0x1800E3A70 (GetCommState.c)
 *     GetCommTimeouts @ 0x1800E3DE0 (GetCommTimeouts.c)
 *     PurgeComm @ 0x1800E3FF0 (PurgeComm.c)
 *     SetCommConfig @ 0x1800E40D0 (SetCommConfig.c)
 *     SetCommMask @ 0x1800E41C0 (SetCommMask.c)
 *     SetCommState @ 0x1800E42B0 (SetCommState.c)
 *     SetCommTimeouts @ 0x1800E46C0 (SetCommTimeouts.c)
 *     SetupComm @ 0x1800E47E0 (SetupComm.c)
 *     TransmitCommChar @ 0x1800E4900 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x1800E49D0 (WaitCommEvent.c)
 *     DeleteVolumeMountPointW @ 0x1800E6850 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800E6BE4 (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1800E6DE0 (NotifyMountMgr.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 *     SetStdHandleEx @ 0x1800E88C0 (SetStdHandleEx.c)
 */

BOOL __stdcall CloseHandle(HANDLE hObject)
{
  HANDLE v1; // rbx
  void (*v2)(void); // rax
  struct _PEB *v3; // rax
  NTSTATUS v4; // eax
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
      if ( dword_1802312BC )
      {
        if ( v3->BeingDebugged != 1 )
        {
          ProcessInformation = 0;
          if ( !NtSetInformationProcess(
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  ProcessRaiseUMExceptionOnInvalidHandleClose,
                  &ProcessInformation,
                  4u) )
            dword_1802312BC = 0;
        }
      }
    }
    else if ( (char *)v2 == (char *)SwitchedCloseHandleRaiseUMException_Current )
    {
      if ( dword_1802312BC != 1 )
      {
        v7 = 1;
        if ( !NtSetInformationProcess(
                (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                ProcessRaiseUMExceptionOnInvalidHandleClose,
                &v7,
                4u) )
          dword_1802312BC = 1;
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
  BaseSetLastNTError((unsigned int)v4);
  return 0;
}

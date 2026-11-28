/*
 * XREFs of CloseHandle @ 0x18003F1E0
 * Callers:
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x180001000 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x1800060BC (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x18000652C (-Register@StateLock@@SAJPEAX@Z.c)
 *     BaseNlsThreadCleanup @ 0x18000C730 (BaseNlsThreadCleanup.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x180011AF8 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800132B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x180015528 (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     OutputDebugStringA @ 0x180038690 (OutputDebugStringA.c)
 *     GetVolumeNameForRoot @ 0x18003D6E8 (GetVolumeNameForRoot.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18003E920 (BasepGetVolumeNameFromReparsePoint.c)
 *     FreeLibrary @ 0x180040840 (FreeLibrary.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180041AB0 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     _ExtractVersionResource16W @ 0x18004934C (_ExtractVersionResource16W.c)
 *     MoveFileWithProgressTransactedW @ 0x180049720 (MoveFileWithProgressTransactedW.c)
 *     CopyFile2 @ 0x180049E90 (CopyFile2.c)
 *     ReplaceFileExInternal @ 0x18004A430 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x18004B6E0 (BasepNotifyTrackingService.c)
 *     CopyFileExW @ 0x18004C9E0 (CopyFileExW.c)
 *     PrivCopyFileExW @ 0x18004CAF0 (PrivCopyFileExW.c)
 *     BasepProcessNameGrafting @ 0x18004D898 (BasepProcessNameGrafting.c)
 *     BasepCopyFileExW @ 0x18004D960 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x18004F9A8 (BaseCopyStream.c)
 *     GetFileVersionInfoByHandle @ 0x18005C6B0 (GetFileVersionInfoByHandle.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18005FF28 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x180060138 (BasepGetVolumeGUIDFromNTName.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x1800651C0 (GetVolumePathNamesForVolumeNameW.c)
 *     FindFirstVolumeW @ 0x180065AC0 (FindFirstVolumeW.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180071DC8 (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     CloseStateLock @ 0x180072F80 (CloseStateLock.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x180072FE8 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ReleaseStateLock @ 0x1800760B0 (ReleaseStateLock.c)
 *     GetProcessVersion @ 0x180077690 (GetProcessVersion.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180079FAC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x18007F7B8 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 *     FindCloseChangeNotification @ 0x180083820 (FindCloseChangeNotification.c)
 *     BasepRemotePrefetchSource @ 0x180083828 (BasepRemotePrefetchSource.c)
 *     BasepDisableLocalFileBuffering @ 0x1800839A8 (BasepDisableLocalFileBuffering.c)
 *     FileInUse @ 0x1800AC00C (FileInUse.c)
 *     GetDirOfFile @ 0x1800AC060 (GetDirOfFile.c)
 *     BasepCheckCopyChunkFile @ 0x1800AD304 (BasepCheckCopyChunkFile.c)
 *     BasepCopyFileCancelEventCallback @ 0x1800AD7F0 (BasepCopyFileCancelEventCallback.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800ADA68 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800ADD88 (BasepCsvEnableDirectIO.c)
 *     BasepOpenFileForWrite @ 0x1800AE2A4 (BasepOpenFileForWrite.c)
 *     BasepOpenRestartableFile @ 0x1800AE480 (BasepOpenRestartableFile.c)
 *     BasepWriteRestartState @ 0x1800AEB44 (BasepWriteRestartState.c)
 *     CopyNameGraftNow @ 0x1800AEE1C (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x1800AFFF0 (CreateDirectoryExW.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800B447C (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800C8DF0 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     _anonymous_namespace_::CleanupContextForChildProcess_0 @ 0x1800CCDF8 (_anonymous_namespace_--CleanupContextForChildProcess_0.c)
 *     WerpIsProcessInAeDebugExclusionList @ 0x1800D47B8 (WerpIsProcessInAeDebugExclusionList.c)
 *     WerpLaunchAeDebug @ 0x1800D49A8 (WerpLaunchAeDebug.c)
 *     CallNamedPipeW @ 0x1800D9140 (CallNamedPipeW.c)
 *     CloseAllProcessHandles @ 0x1800D9B20 (CloseAllProcessHandles.c)
 *     RemoveHandles @ 0x1800D9D84 (RemoveHandles.c)
 *     ClearCommError @ 0x1800DA0A0 (ClearCommError.c)
 *     EscapeCommFunction @ 0x1800DA250 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x1800DA390 (GetCommConfig.c)
 *     GetCommMask @ 0x1800DA5D0 (GetCommMask.c)
 *     GetCommModemStatus @ 0x1800DA6B0 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x1800DA790 (GetCommProperties.c)
 *     GetCommState @ 0x1800DA890 (GetCommState.c)
 *     GetCommTimeouts @ 0x1800DAC00 (GetCommTimeouts.c)
 *     PurgeComm @ 0x1800DAD20 (PurgeComm.c)
 *     SetCommConfig @ 0x1800DAE00 (SetCommConfig.c)
 *     SetCommMask @ 0x1800DAEF0 (SetCommMask.c)
 *     SetCommState @ 0x1800DAFE0 (SetCommState.c)
 *     SetCommTimeouts @ 0x1800DB3F0 (SetCommTimeouts.c)
 *     SetupComm @ 0x1800DB510 (SetupComm.c)
 *     TransmitCommChar @ 0x1800DB630 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x1800DB700 (WaitCommEvent.c)
 *     DeleteVolumeMountPointW @ 0x1800DD7F0 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800DDB84 (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1800DDD80 (NotifyMountMgr.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 *     SetStdHandleEx @ 0x1800DF530 (SetStdHandleEx.c)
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
      if ( dword_18021808C )
      {
        if ( v3->BeingDebugged != 1 )
        {
          ProcessInformation = 0;
          if ( !NtSetInformationProcess(
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  ProcessRaiseUMExceptionOnInvalidHandleClose,
                  &ProcessInformation,
                  4u) )
            dword_18021808C = 0;
        }
      }
    }
    else if ( (char *)v2 == (char *)SwitchedCloseHandleRaiseUMException_Current )
    {
      if ( dword_18021808C != 1 )
      {
        v7 = 1;
        if ( !NtSetInformationProcess(
                (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                ProcessRaiseUMExceptionOnInvalidHandleClose,
                &v7,
                4u) )
          dword_18021808C = 1;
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

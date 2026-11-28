/*
 * XREFs of CloseHandle @ 0x18001C440
 * Callers:
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x180006784 (-Register@StateLock@@SAJPEAX@Z.c)
 *     FreeLibrary @ 0x18000C960 (FreeLibrary.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x180019C7C (BasepGetVolumeNameFromReparsePoint.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180029884 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     BaseNlsThreadCleanup @ 0x18002C268 (BaseNlsThreadCleanup.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18003B4FC (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     GetVolumeNameForRoot @ 0x180041000 (GetVolumeNameForRoot.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x1800415E0 (GetVolumePathNamesForVolumeNameW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x1800419D4 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x180042120 (BasepGetVolumeGUIDFromNTName.c)
 *     FindFirstVolumeW @ 0x180042780 (FindFirstVolumeW.c)
 *     MoveFileWithProgressTransactedW @ 0x180043CD0 (MoveFileWithProgressTransactedW.c)
 *     _ExtractVersionResource16W @ 0x180044444 (_ExtractVersionResource16W.c)
 *     CopyFile2 @ 0x180044650 (CopyFile2.c)
 *     BasepDisableLocalFileBuffering @ 0x18004476C (BasepDisableLocalFileBuffering.c)
 *     ReplaceFileExInternal @ 0x180044D70 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x180045FA0 (BasepNotifyTrackingService.c)
 *     CopyFileExW @ 0x1800471D0 (CopyFileExW.c)
 *     BasepProcessNameGrafting @ 0x180047E18 (BasepProcessNameGrafting.c)
 *     BasepCopyFileExW @ 0x180047EE0 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180049F14 (BaseCopyStream.c)
 *     GetFileVersionInfoByHandle @ 0x180053DB0 (GetFileVersionInfoByHandle.c)
 *     GetProcessVersion @ 0x180057570 (GetProcessVersion.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18006C11C (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     FindCloseChangeNotification @ 0x1800716B0 (FindCloseChangeNotification.c)
 *     OutputDebugStringA @ 0x180071A70 (OutputDebugStringA.c)
 *     PrivCopyFileExW @ 0x180073090 (PrivCopyFileExW.c)
 *     BasepRemotePrefetchSource @ 0x1800770AC (BasepRemotePrefetchSource.c)
 *     FileInUse @ 0x18009BF54 (FileInUse.c)
 *     GetDirOfFile @ 0x18009BFAC (GetDirOfFile.c)
 *     BasepCheckCopyChunkFile @ 0x18009CDC8 (BasepCheckCopyChunkFile.c)
 *     BasepCopyFileCancelEventCallback @ 0x18009D2A0 (BasepCopyFileCancelEventCallback.c)
 *     BasepCsvCheckCopyChunkFile @ 0x18009D528 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x18009D838 (BasepCsvEnableDirectIO.c)
 *     BasepOpenFileForWrite @ 0x18009DA0C (BasepOpenFileForWrite.c)
 *     BasepOpenRestartableFile @ 0x18009DBF4 (BasepOpenRestartableFile.c)
 *     BasepWriteRestartState @ 0x18009E260 (BasepWriteRestartState.c)
 *     CopyNameGraftNow @ 0x18009E544 (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x18009F840 (CreateDirectoryExW.c)
 *     DeleteVolumeMountPointW @ 0x1800AF350 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800AF6EC (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1800AF8E0 (NotifyMountMgr.c)
 *     ?CleanupContextForChildProcess@?A0xb331d315@@YAXPEAX0@Z @ 0x1800BA290 (-CleanupContextForChildProcess@-A0xb331d315@@YAXPEAX0@Z.c)
 *     CallNamedPipeW @ 0x1800C21C0 (CallNamedPipeW.c)
 *     CloseAllProcessHandles @ 0x1800C2BCC (CloseAllProcessHandles.c)
 *     RemoveHandles @ 0x1800C2E48 (RemoveHandles.c)
 *     ClearCommError @ 0x1800C3170 (ClearCommError.c)
 *     EscapeCommFunction @ 0x1800C3320 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x1800C3460 (GetCommConfig.c)
 *     GetCommMask @ 0x1800C36A0 (GetCommMask.c)
 *     GetCommModemStatus @ 0x1800C3780 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x1800C3860 (GetCommProperties.c)
 *     GetCommState @ 0x1800C3960 (GetCommState.c)
 *     GetCommTimeouts @ 0x1800C3CE0 (GetCommTimeouts.c)
 *     PurgeComm @ 0x1800C3E00 (PurgeComm.c)
 *     SetCommConfig @ 0x1800C3EE0 (SetCommConfig.c)
 *     SetCommMask @ 0x1800C3FD0 (SetCommMask.c)
 *     SetCommState @ 0x1800C40C0 (SetCommState.c)
 *     SetCommTimeouts @ 0x1800C44D0 (SetCommTimeouts.c)
 *     SetupComm @ 0x1800C45F0 (SetupComm.c)
 *     TransmitCommChar @ 0x1800C4710 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x1800C47E0 (WaitCommEvent.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     SetStdHandleEx @ 0x1800C7960 (SetStdHandleEx.c)
 */

/*
 * Hex-Rays decompilation failed for CloseHandle @ 0x18001C440
 * Reason: Hex-Rays returned no pseudocode for 0x18001C440
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018001C440: mov     [rsp+arg_8], rbx
 * 000000018001C445: push    rdi
 * 000000018001C446: sub     rsp, 20h
 * 000000018001C44A: lea     eax, [rcx+0Ch]
 * 000000018001C44D: mov     rbx, rcx
 * 000000018001C450: cmp     eax, 2
 * 000000018001C453: ja      short loc_18001C469
 * 000000018001C455: lea     r8, [rsp+28h+phPrevValue]; phPrevValue
 * 000000018001C45A: xor     edx, edx; hHandle
 * 000000018001C45C: call    SetStdHandleEx
 * 000000018001C461: test    eax, eax
 * 000000018001C463: cmovnz  rbx, [rsp+28h+phPrevValue]
 * 000000018001C469: mov     r9d, 4
 * 000000018001C46F: lea     r8, g_SbModuleTable_KernelBase; "kLsE"
 * 000000018001C476: mov     ecx, 0ABABABABh
 * 000000018001C47B: lea     edx, [r9-3]
 * 000000018001C47F: call    cs:__imp_SbSelectProcedure
 * 000000018001C485: mov     rdi, rax
 * 000000018001C488: test    rax, rax
 * 000000018001C48B: jz      short loc_18001C498
 * 000000018001C48D: mov     rcx, rax
 * 000000018001C490: call    cs:__guard_check_icall_fptr; NdrProxyForwardingFunction8(void) ...
 * 000000018001C496: call    rdi
 * 000000018001C498: mov     rcx, rbx; Handle
 * 000000018001C49B: call    cs:__imp_NtClose
 * 000000018001C4A1: test    eax, eax
 * 000000018001C4A3: js      short loc_18001C4B5
 * 000000018001C4A5: mov     eax, 1
 * 000000018001C4AA: mov     rbx, [rsp+28h+arg_8]
 * 000000018001C4AF: add     rsp, 20h
 * 000000018001C4B3: pop     rdi
 * 000000018001C4B4: retn
 * 000000018001C4B5: mov     ecx, eax
 * 000000018001C4B7: call    BaseSetLastNTError
 * 000000018001C4BC: mov     rbx, [rsp+28h+arg_8]
 * 000000018001C4C1: xor     eax, eax
 * 000000018001C4C3: add     rsp, 20h
 * 000000018001C4C7: pop     rdi
 * 000000018001C4C8: retn
 */

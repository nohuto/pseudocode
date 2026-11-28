/*
 * XREFs of ?zInternalStop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801960B4
 * Callers:
 *     ?StopActivity@ShellNotifyIcon@Shell32LoggingTelemetry@@MEAAXXZ @ 0x1800A1940 (-StopActivity@ShellNotifyIcon@Shell32LoggingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@Execute@RunDialogLoggingTelemetry@@MEAAXXZ @ 0x18022EB90 (-StopActivity@Execute@RunDialogLoggingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@RunDialog@RunDialogLoggingTelemetry@@MEAAXXZ @ 0x18022EDF0 (-StopActivity@RunDialog@RunDialogLoggingTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800611AC (-LockExclusive@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 */

void __fastcall wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = SRWLock;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}

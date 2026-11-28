/*
 * XREFs of ??1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ @ 0x1802B13D4
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802B15B0 (--_E-$CTaskWrapper@V_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1802B15F0 (-Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18026C5B4 (-Destroy@-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 */

void __fastcall Shell32LoggingTelemetry::WinOldLowStorageCleanup::~WinOldLowStorageCleanup(
        Shell32LoggingTelemetry::WinOldLowStorageCleanup *this)
{
  *(_QWORD *)this = &Shell32LoggingTelemetry::WinOldLowStorageCleanup::`vftable';
  wil::ActivityBase<Shell32Logging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<Shell32Logging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<Shell32Logging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

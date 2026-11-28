/*
 * XREFs of ??1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ @ 0x180200E98
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802010E0 (--_E-$CTaskWrapper@V_lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x180201120 (-Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801EEE70 (-Destroy@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 */

void __fastcall Shell32LoggingTelemetry::WinOldLowStorageCleanup::~WinOldLowStorageCleanup(
        Shell32LoggingTelemetry::WinOldLowStorageCleanup *this)
{
  *(_QWORD *)this = &Shell32LoggingTelemetry::WinOldLowStorageCleanup::`vftable';
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<Shell32Logging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

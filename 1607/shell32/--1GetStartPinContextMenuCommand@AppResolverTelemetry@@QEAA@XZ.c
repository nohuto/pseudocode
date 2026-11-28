/*
 * XREFs of ??1GetStartPinContextMenuCommand@AppResolverTelemetry@@QEAA@XZ @ 0x180565BF0
 * Callers:
 *     ?QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1801841D0 (-QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A81E4 (-Destroy@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall AppResolverTelemetry::GetStartPinContextMenuCommand::~GetStartPinContextMenuCommand(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&AppResolverTelemetry::GetStartPinContextMenuCommand::`vftable';
  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

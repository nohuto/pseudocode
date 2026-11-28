/*
 * XREFs of ??1GetStartPinContextMenuCommand@AppResolverTelemetry@@QEAA@XZ @ 0x180596D9C
 * Callers:
 *     ?QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180597AE0 (-QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall AppResolverTelemetry::GetStartPinContextMenuCommand::~GetStartPinContextMenuCommand(
        AppResolverTelemetry::GetStartPinContextMenuCommand *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::GetStartPinContextMenuCommand::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}

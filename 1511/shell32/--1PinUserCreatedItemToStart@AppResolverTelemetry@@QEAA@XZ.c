/*
 * XREFs of ??1PinUserCreatedItemToStart@AppResolverTelemetry@@QEAA@XZ @ 0x180596DC8
 * Callers:
 *     ?InvokeCommand@StartPinUnpinContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180597310 (-InvokeCommand@StartPinUnpinContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall AppResolverTelemetry::PinUserCreatedItemToStart::~PinUserCreatedItemToStart(
        AppResolverTelemetry::PinUserCreatedItemToStart *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::PinUserCreatedItemToStart::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}

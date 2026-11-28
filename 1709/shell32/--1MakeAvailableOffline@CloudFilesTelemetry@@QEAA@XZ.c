/*
 * XREFs of ??1MakeAvailableOffline@CloudFilesTelemetry@@QEAA@XZ @ 0x18037672C
 * Callers:
 *     ??1CAvailabilityVerbBase@@UEAA@XZ @ 0x18037664C (--1CAvailabilityVerbBase@@UEAA@XZ.c)
 *     ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x1803772C0 (-Execute@CAvailabilityVerbBase@@UEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802BE540 (-Destroy@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall CloudFilesTelemetry::MakeAvailableOffline::~MakeAvailableOffline(
        CloudFilesTelemetry::MakeAvailableOffline *this)
{
  *(_QWORD *)this = &CloudFilesTelemetry::MakeAvailableOffline::`vftable';
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

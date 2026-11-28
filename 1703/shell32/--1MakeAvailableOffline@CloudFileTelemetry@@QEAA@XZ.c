/*
 * XREFs of ??1MakeAvailableOffline@CloudFileTelemetry@@QEAA@XZ @ 0x1803775B4
 * Callers:
 *     ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x180377BC0 (-Execute@CAvailabilityVerbBase@@UEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180377B1C (-Destroy@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall CloudFileTelemetry::MakeAvailableOffline::~MakeAvailableOffline(
        CloudFileTelemetry::MakeAvailableOffline *this)
{
  *(_QWORD *)this = &CloudFileTelemetry::MakeAvailableOffline::`vftable';
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

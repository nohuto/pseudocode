/*
 * XREFs of ?QueryInterface@ApplicationDefaultCategoriesImpl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026ECB0
 * Callers:
 *     ?QueryInterface@ApplicationDefaultCategoriesImpl@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180115FC0 (-QueryInterface@ApplicationDefaultCategoriesImpl@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationDefaultCategoriesStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180115FD0 (-QueryInterface@-$ActivationFactory@U-$Implements@U-$RuntimeClassFlags@$00@WRL@Microsoft@@UIAppl.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApplicationDefaultCategoriesImpl::QueryInterface(__int64 this, const GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<13>::AsIID<Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationDefaultCategoriesStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>>(
           this,
           a2,
           a3);
}

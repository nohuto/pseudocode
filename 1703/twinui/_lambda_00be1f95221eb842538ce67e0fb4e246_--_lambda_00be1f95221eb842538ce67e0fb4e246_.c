/*
 * XREFs of _lambda_00be1f95221eb842538ce67e0fb4e246_::_lambda_00be1f95221eb842538ce67e0fb4e246_ @ 0x180011968
 * Callers:
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x180010E2C (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1800911BC (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall lambda_00be1f95221eb842538ce67e0fb4e246_::_lambda_00be1f95221eb842538ce67e0fb4e246_(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *<weakRef>,
        CSingleViewShellExperience *const _This,
        IWeakReference *<marshaledHandler>,
        const SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *<activity>,
        const SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *a5)
{
  <weakRef>->ptr_ = (IAppLayoutItem *)_This->_args.hstr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(<weakRef>);
  <weakRef>[1].ptr_ = (IAppLayoutItem *)<marshaledHandler>;
  <weakRef>[2].ptr_ = (IAppLayoutItem *)<activity>->__vftable;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(<weakRef> + 2);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&<weakRef>[3],
    a5);
  <weakRef>[3].ptr_ = (IAppLayoutItem *)SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::`vftable';
}

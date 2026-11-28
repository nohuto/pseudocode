/*
 * XREFs of ?ActivateInstance@?$StaIfSupportedThreadPoolActivationFactory@VCCachedFileUpdateManager@@$0A@VNil@Details@WRL@Microsoft@@@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1803A7350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall StaIfSupportedThreadPoolActivationFactory<CCachedFileUpdateManager,0,Microsoft::WRL::Details::Nil>::ActivateInstance(
        StaIfSupportedThreadPoolActivationFactory<CCachedFileUpdateManager,0,Microsoft::WRL::Details::Nil> *this,
        IInspectable **ppvObject,
        const _GUID *a3)
{
  return StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>::_CreateObject(
           (StaIfSupportedThreadPoolActivationFactory<CCachedFileUpdateManager,0,Microsoft::WRL::Details::Nil> *)((char *)this - 8),
           (IUnknown *)ppvObject,
           a3,
           (void **)ppvObject);
}

/*
 * XREFs of ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801D52A0
 * Callers:
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@VFtmBase@23@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1800C93D0 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$VectorChangedEventHandler@PEAUHSTR.c)
 *     ??_EFTMEventDelegate@?1???$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@EEAAPEAXI@Z @ 0x1800C9410 (--_EFTMEventDelegate@-1---$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@U.c)
 *     _Windows::Internal::ComTaskPool::CThread::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1801D5923 (_Windows--Internal--ComTaskPool--CThread--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock_::_1_::dtor$4 @ 0x1801DAEAC (_Windows--Internal--ComTaskPool--s_QueuePoolTaskUnderLock_--_1_--dtor$4.c)
 *     _Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock_::_1_::dtor$5 @ 0x1801DAEB8 (_Windows--Internal--ComTaskPool--s_QueuePoolTaskUnderLock_--_1_--dtor$5.c)
 *     ??_E?$GitInvokeHelper@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@$01@Details@Internal@Windows@@UEAAPEAXI@Z @ 0x1801E1AF0 (--_E-$GitInvokeHelper@U-$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Window.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UIServiceProvider@@UILaunchSourceViewSizePreference@@UILaunchSourceAppUserModelId@@VFtmBase@23@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180225D20 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UIServiceProv.c)
 *     ??_ECSourceViewSizePreference@@UEAAPEAXI@Z @ 0x180225D70 (--_ECSourceViewSizePreference@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
}

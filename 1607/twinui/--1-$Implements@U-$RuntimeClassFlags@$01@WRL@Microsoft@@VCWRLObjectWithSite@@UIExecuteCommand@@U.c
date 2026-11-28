/*
 * XREFs of ??1?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIExecuteCommand@@UIObjectWithSelection@@UIInitializeCommand@@UIExecuteCommandApplicationHostEnvironment@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x18026FC08
 * Callers:
 *     _DesktopOperation::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x1801F309A (_DesktopOperation--_scalar_deleting_destructor__--_1_--dtor$2.c)
 *     _ViewWrapperBase::NotifyGlobalComponentsForWindowStateChange_::_1_::dtor$1 @ 0x1801F8C85 (_ViewWrapperBase--NotifyGlobalComponentsForWindowStateChange_--_1_--dtor$1.c)
 *     _ViewEventDispatcher::_RemovePendingViewReferenceForViewInstanceId_::_1_::dtor$1 @ 0x1801F8EDD (_ViewEventDispatcher--_RemovePendingViewReferenceForViewInstanceId_--_1_--dtor$1.c)
 *     _ViewEventDispatcher::_HandleWindowCreatedForExistingView_::_1_::dtor$6 @ 0x1801F8F92 (_ViewEventDispatcher--_HandleWindowCreatedForExistingView_--_1_--dtor$6.c)
 *     _ViewEventDispatcher::_HandleWindowCreatedForExistingView_::_1_::dtor$11 @ 0x1801F8FCE (_ViewEventDispatcher--_HandleWindowCreatedForExistingView_--_1_--dtor$11.c)
 *     _ViewEventDispatcher::ViewDestroyed_::_1_::dtor$5 @ 0x1801F9193 (_ViewEventDispatcher--ViewDestroyed_--_1_--dtor$5.c)
 *     _ViewEventDispatcher::ViewCreated_::_1_::dtor$6 @ 0x1801F92F2 (_ViewEventDispatcher--ViewCreated_--_1_--dtor$6.c)
 *     _ViewEventDispatcher::ViewCreated_::_1_::dtor$10 @ 0x1801F9322 (_ViewEventDispatcher--ViewCreated_--_1_--dtor$10.c)
 *     _LaunchExecuteCommandBase::LaunchExecuteCommandBase_::_1_::dtor$1 @ 0x1802C078B (_LaunchExecuteCommandBase--LaunchExecuteCommandBase_--_1_--dtor$1.c)
 *     _LaunchExecuteCommandBase::_LaunchExecuteCommandBase_::_1_::dtor$1 @ 0x1802C09DB (_LaunchExecuteCommandBase--_LaunchExecuteCommandBase_--_1_--dtor$1.c)
 *     _ViewEventDispatcher::QueuePendingActivation_::_1_::dtor$5 @ 0x180544572 (_ViewEventDispatcher--QueuePendingActivation_--_1_--dtor$5.c)
 *     _ViewEventDispatcher::_HandleWindowCreatedWithNoView_::_1_::dtor$6 @ 0x180545E59 (_ViewEventDispatcher--_HandleWindowCreatedWithNoView_--_1_--dtor$6.c)
 *     _ViewEventDispatcher::_QueuePendingActivationNodeForDestruction_::_1_::dtor$1 @ 0x180545F8C (_ViewEventDispatcher--_QueuePendingActivationNodeForDestruction_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)(a1 + 8));
}

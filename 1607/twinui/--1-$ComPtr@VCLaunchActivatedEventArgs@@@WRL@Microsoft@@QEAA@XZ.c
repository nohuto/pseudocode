/*
 * XREFs of ??1?$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x180271BA8
 * Callers:
 *     _ActivateApplicationForExperienceWithPropertySet_::_1_::dtor$1 @ 0x1801FC5A7 (_ActivateApplicationForExperienceWithPropertySet_--_1_--dtor$1.c)
 *     __lambda_5d878536394a9e5d6c15e6b3f5940618_::operator()_::_1_::dtor$0 @ 0x1801FC5EF (__lambda_5d878536394a9e5d6c15e6b3f5940618_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CLaunchActivatedEventArgs_CLaunchActivatedEventArgs_HSTRING_______ptr64_HSTRING_______ptr64__::_1_::dtor$0 @ 0x1801FC601 (_Microsoft--WRL--Details--MakeAndInitialize_CLaunchActivatedEventArgs_CLaunchActivatedEventArgs_.c)
 *     _CAssociationLaunchExecuteCommand::Execute_::_1_::dtor$6 @ 0x1802C14F8 (_CAssociationLaunchExecuteCommand--Execute_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::~ComPtr<CLaunchActivatedEventArgs>(
        CLaunchActivatedEventArgs **a1)
{
  return Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(a1);
}

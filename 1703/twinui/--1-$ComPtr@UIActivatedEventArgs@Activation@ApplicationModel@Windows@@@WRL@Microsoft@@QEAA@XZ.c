/*
 * XREFs of ??1?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801880D8
 * Callers:
 *     _ActivateApplicationForExperienceWithPropertySet_::_1_::dtor$1 @ 0x18013A8C7 (_ActivateApplicationForExperienceWithPropertySet_--_1_--dtor$1.c)
 *     _CAssociationLaunchExecuteCommand::Execute_::_1_::dtor$8 @ 0x1801B908C (_CAssociationLaunchExecuteCommand--Execute_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::~ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>(
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> *this)
{
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)this);
}

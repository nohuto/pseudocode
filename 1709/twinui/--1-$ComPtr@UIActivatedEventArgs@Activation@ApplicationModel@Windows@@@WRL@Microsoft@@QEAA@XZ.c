/*
 * XREFs of ??1?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18015FEDC
 * Callers:
 *     _CAssociationLaunchExecuteCommand::Execute_::_1_::dtor$8 @ 0x180113C74 (_CAssociationLaunchExecuteCommand--Execute_--_1_--dtor$8.c)
 *     _ActivateApplicationForExperienceWithPropertySet_::_1_::dtor$1 @ 0x18025D6CA (_ActivateApplicationForExperienceWithPropertySet_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::~ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>(
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> *this)
{
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)this);
}

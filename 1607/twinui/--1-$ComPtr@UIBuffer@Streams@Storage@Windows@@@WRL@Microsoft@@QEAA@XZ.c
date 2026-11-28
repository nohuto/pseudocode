/*
 * XREFs of ??1?$ComPtr@UIBuffer@Streams@Storage@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18027441C
 * Callers:
 *     _ActivateExperienceWithPropertySetCore__lambda_90fecc592580daee4c05eac4c638cdc2____::_1_::dtor$5 @ 0x1801F3DDE (_ActivateExperienceWithPropertySetCore__lambda_90fecc592580daee4c05eac4c638cdc2____--_1_--dtor$5.c)
 *     _InsertExperienceIdAndSerialize_::_1_::dtor$4 @ 0x1801F5A3C (_InsertExperienceIdAndSerialize_--_1_--dtor$4.c)
 *     _DeserializePropertySet_::_1_::dtor$1 @ 0x1801F5B60 (_DeserializePropertySet_--_1_--dtor$1.c)
 *     _CShellExperienceDispatcher::_GetPropertySetForView_::_1_::dtor$0 @ 0x1801F858A (_CShellExperienceDispatcher--_GetPropertySetForView_--_1_--dtor$0.c)
 *     _CShellExperienceDispatcher::_GetExperienceIdForView_::_1_::dtor$0 @ 0x1801F85EA (_CShellExperienceDispatcher--_GetExperienceIdForView_--_1_--dtor$0.c)
 *     _CShellExperienceDispatcher::QueueEvent_::_1_::dtor$3 @ 0x1801F86C8 (_CShellExperienceDispatcher--QueueEvent_--_1_--dtor$3.c)
 *     _ExperienceManagerUtils::RaiseReactivatedEvent_::_1_::dtor$2 @ 0x1801F9B44 (_ExperienceManagerUtils--RaiseReactivatedEvent_--_1_--dtor$2.c)
 *     _ViewSizePreferenceHelpers::SetViewSizePreferencesAsProperties_::_1_::dtor$4 @ 0x1802C1F83 (_ViewSizePreferenceHelpers--SetViewSizePreferencesAsProperties_--_1_--dtor$4.c)
 *     _ActivateExperienceWithPropertySetCore__lambda_ed68a437531c5f65600b47a219a8df56____::_1_::dtor$5 @ 0x18037F8EA (_ActivateExperienceWithPropertySetCore__lambda_ed68a437531c5f65600b47a219a8df56____--_1_--dtor$5.c)
 *     _ComponentUIHostedActivationManager::ActivateApplication_::_1_::dtor$1 @ 0x18046FF2A (_ComponentUIHostedActivationManager--ActivateApplication_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer>::~ComPtr<Windows::Storage::Streams::IBuffer>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer>::InternalRelease(a1);
}

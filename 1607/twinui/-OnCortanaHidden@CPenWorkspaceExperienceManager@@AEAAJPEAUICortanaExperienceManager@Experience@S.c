/*
 * XREFs of ?OnCortanaHidden@CPenWorkspaceExperienceManager@@AEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x180137A50
 * Callers:
 *     _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_IInspectable_____ptr64__CPenWorkspaceExperienceManager_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_IInspectable_____ptr64__::_2_::ComObject::Invoke @ 0x180052990 (_Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal_ea_180052990.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnCortanaHidden(
        CPenWorkspaceExperienceManager *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct IInspectable *a3)
{
  *((_BYTE *)this + 592) = 0;
  return 0LL;
}

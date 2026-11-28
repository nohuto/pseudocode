/*
 * XREFs of _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_IInspectable_____ptr64__XamlLauncherState_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_IInspectable_____ptr64__::_2_::ComObject::Invoke @ 0x180052920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_IInspectable_____ptr64__XamlLauncherState_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_IInspectable_____ptr64__::_2_::ComObject::Invoke(
        __int64 a1,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct IInspectable *a3)
{
  XamlLauncherState *v3; // rax
  __int64 (__fastcall *v4)(XamlLauncherState *, struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *, struct IInspectable *); // r9

  v3 = (XamlLauncherState *)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32));
  v4 = *(__int64 (__fastcall **)(XamlLauncherState *, struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *, struct IInspectable *))(a1 + 24);
  if ( v4 == XamlLauncherState::OnCortanaHidden )
    return XamlLauncherState::OnCortanaHidden(v3, a2, a3);
  if ( v4 == XamlLauncherState::OnCortanaDismissRequested )
    return XamlLauncherState::OnCortanaDismissRequested(v3, a2, a3);
  if ( v4 == XamlLauncherState::OnCortanaDestroyed )
    return XamlLauncherState::OnCortanaDestroyed(v3, a2, a3);
  if ( v4 == XamlLauncherState::OnCortanaFailedToGetForeground )
    return XamlLauncherState::OnCortanaFailedToGetForeground(v3, a2, a3);
  return ((__int64 (__fastcall *)(XamlLauncherState *))v4)(v3);
}

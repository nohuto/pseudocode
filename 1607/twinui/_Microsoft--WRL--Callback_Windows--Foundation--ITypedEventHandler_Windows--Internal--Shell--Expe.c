/*
 * XREFs of _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::StartExperienceManager_____ptr64_IInspectable_____ptr64__XamlLauncherState_Windows::Internal::Shell::Experience::IStartExperienceManager_____ptr64_IInspectable_____ptr64__::_2_::ComObject::Invoke @ 0x18003CC80
 * Callers:
 *     ??$InvokeDelegates@V_lambda_98867f1afc78c8daf0784baefbc092ee_@@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_98867f1afc78c8daf0784baefbc092ee_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z @ 0x18003CB58 (--$InvokeDelegates@V_lambda_98867f1afc78c8daf0784baefbc092ee_@@U-$ITypedEventHandler@PEAVStartEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::StartExperienceManager_____ptr64_IInspectable_____ptr64__XamlLauncherState_Windows::Internal::Shell::Experience::IStartExperienceManager_____ptr64_IInspectable_____ptr64__::_2_::ComObject::Invoke(
        __int64 a1,
        struct Windows::Internal::Shell::Experience::IStartExperienceManager *a2,
        struct IInspectable *a3)
{
  XamlLauncherState *v3; // rax
  __int64 (__fastcall *v4)(XamlLauncherState *__hidden, struct Windows::Internal::Shell::Experience::IStartExperienceManager *, struct IInspectable *); // r9

  v3 = (XamlLauncherState *)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32));
  v4 = *(__int64 (__fastcall **)(XamlLauncherState *__hidden, struct Windows::Internal::Shell::Experience::IStartExperienceManager *, struct IInspectable *))(a1 + 24);
  if ( v4 == XamlLauncherState::OnStartHidden )
    return XamlLauncherState::OnStartHidden(v3, a2, a3);
  if ( v4 == XamlLauncherState::OnStartShown )
    return XamlLauncherState::OnStartShown(v3, a2, a3);
  return ((__int64 (__fastcall *)(XamlLauncherState *))v4)(v3);
}

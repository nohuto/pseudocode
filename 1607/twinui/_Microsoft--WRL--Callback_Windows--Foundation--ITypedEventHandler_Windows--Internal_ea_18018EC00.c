/*
 * XREFs of _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::StartExperienceManager_____ptr64_int__XamlLauncherState_Windows::Internal::Shell::Experience::IStartExperienceManager_____ptr64_int__::_2_::ComObject::Invoke @ 0x18018EC00
 * Callers:
 *     ??$InvokeDelegates@V_lambda_244dbfcaa012657baec2d7fdc65cd0d6_@@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@H@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_244dbfcaa012657baec2d7fdc65cd0d6_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@H@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z @ 0x18018EA70 (--$InvokeDelegates@V_lambda_244dbfcaa012657baec2d7fdc65cd0d6_@@U-$ITypedEventHandler@PEAVStartEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::StartExperienceManager_____ptr64_int__XamlLauncherState_Windows::Internal::Shell::Experience::IStartExperienceManager_____ptr64_int__::_2_::ComObject::Invoke(
        __int64 a1,
        struct Windows::Internal::Shell::Experience::IStartExperienceManager *a2,
        int a3)
{
  __int64 (__fastcall *v3)(XamlLauncherState *, struct Windows::Internal::Shell::Experience::IStartExperienceManager *, int); // r9
  XamlLauncherState *v4; // rcx

  v3 = *(__int64 (__fastcall **)(XamlLauncherState *, struct Windows::Internal::Shell::Experience::IStartExperienceManager *, int))(a1 + 24);
  v4 = (XamlLauncherState *)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32));
  if ( v3 == XamlLauncherState::OnStartLaunchResult )
    return XamlLauncherState::OnStartLaunchResult(v4, a2, a3);
  else
    return ((__int64 (__fastcall *)(XamlLauncherState *))v3)(v4);
}

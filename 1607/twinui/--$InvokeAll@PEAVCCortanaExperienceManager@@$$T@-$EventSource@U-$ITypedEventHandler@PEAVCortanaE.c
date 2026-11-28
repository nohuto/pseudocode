/*
 * XREFs of ??$InvokeAll@PEAVCCortanaExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCCortanaExperienceManager@@$$T@Z @ 0x1800528EC
 * Callers:
 *     ?DismissCortanaApp@CCortanaExperienceManager@@AEAAJXZ @ 0x18004C9CC (-DismissCortanaApp@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?UpdateSuggestionsShowing@CCortanaExperienceManager@@AEAAXE@Z @ 0x18004CC20 (-UpdateSuggestionsShowing@CCortanaExperienceManager@@AEAAXE@Z.c)
 *     ?OnSetForegroundFailed@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18004D3E0 (-OnSetForegroundFailed@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnIdleStateChanged@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@_N@Z @ 0x18004D490 (-OnIdleStateChanged@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@_N@Z.c)
 *     ?OnViewDestroyed@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18004DA10 (-OnViewDestroyed@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x1800F4FEC (-OnTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 *     ?OnViewPropertiesChanging@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F7140 (-OnViewPropertiesChanging@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnEventQueued@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800F7400 (-OnEventQueued@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PE.c)
 * Callees:
 *     ??$DoInvoke@V_lambda_554008ec496938c880b36ec9fe4e2c39_@@@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_554008ec496938c880b36ec9fe4e2c39_@@@Z @ 0x180052794 (--$DoInvoke@V_lambda_554008ec496938c880b36ec9fe4e2c39_@@@-$EventSource@U-$ITypedEventHandler@PEA.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CCortanaExperienceManager *,std::nullptr_t>(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = a2;
  return Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::DoInvoke<_lambda_554008ec496938c880b36ec9fe4e2c39_>(
           a1,
           &v3);
}

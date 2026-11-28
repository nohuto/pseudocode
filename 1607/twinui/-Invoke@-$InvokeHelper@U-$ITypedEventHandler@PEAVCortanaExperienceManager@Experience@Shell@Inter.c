/*
 * XREFs of ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_69685dbdc10ac7f615e808e17eb150e2_@@$01@Details@WRL@Microsoft@@UEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18003CE20
 * Callers:
 *     <none>
 * Callees:
 *     ??$RelaunchExperienceWithDelay@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@@YAXPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@P6AXXZ@Z @ 0x18003CE70 (--$RelaunchExperienceWithDelay@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@@Y.c)
 *     ?AllowAutoAppRestartOnCrash@XamlLauncher@@AEBA_NXZ @ 0x18004E8B4 (-AllowAutoAppRestartOnCrash@XamlLauncher@@AEBA_NXZ.c)
 *     ?CortanaKeepsCrashing@StartWindowTelemetry@@SAXXZ @ 0x1803FB7A8 (-CortanaKeepsCrashing@StartWindowTelemetry@@SAXXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,_lambda_69685dbdc10ac7f615e808e17eb150e2_,2>::Invoke(
        XamlLauncher *a1)
{
  if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 252LL) < *(_DWORD *)(*((_QWORD *)a1 + 2) + 256LL)
    && XamlLauncher::AllowAutoAppRestartOnCrash(a1) )
  {
    ++*(_DWORD *)(*((_QWORD *)a1 + 2) + 252LL);
    RelaunchExperienceWithDelay<Windows::Internal::Shell::Experience::ICortanaExperienceManager>(*(_QWORD *)(*((_QWORD *)a1 + 2) + 96LL));
  }
  else
  {
    StartWindowTelemetry::CortanaKeepsCrashing();
  }
  return 0LL;
}

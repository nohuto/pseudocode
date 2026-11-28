/*
 * XREFs of ?UpdateSuggestionsShowing@CCortanaExperienceManager@@AEAAXE@Z @ 0x18004CC20
 * Callers:
 *     ?OnViewDestroyed@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18004DA10 (-OnViewDestroyed@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewHidden@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18004DB20 (-OnViewHidden@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ??$DoInvoke@V_lambda_554008ec496938c880b36ec9fe4e2c39_@@@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_554008ec496938c880b36ec9fe4e2c39_@@@Z @ 0x180052794 (--$DoInvoke@V_lambda_554008ec496938c880b36ec9fe4e2c39_@@@-$EventSource@U-$ITypedEventHandler@PEA.c)
 */

void __fastcall CCortanaExperienceManager::UpdateSuggestionsShowing(CCortanaExperienceManager *this, char a2)
{
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 != *((_BYTE *)this + 437) )
  {
    *((_BYTE *)this + 437) = a2;
    if ( a2 )
    {
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CCortanaExperienceManager *,std::nullptr_t>(
        (char *)this + 168,
        this);
    }
    else
    {
      v2 = (unsigned __int64)this;
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::DoInvoke<_lambda_554008ec496938c880b36ec9fe4e2c39_>(
        (char *)this + 192,
        &v2);
    }
  }
}

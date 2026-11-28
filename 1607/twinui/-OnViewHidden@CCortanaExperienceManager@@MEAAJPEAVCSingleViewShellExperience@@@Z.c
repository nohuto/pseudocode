/*
 * XREFs of ?OnViewHidden@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18004DB20
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18004B620 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 * Callees:
 *     ?End@CExperienceManagerAnimationHelper@@QEAAJXZ @ 0x18003F774 (-End@CExperienceManagerAnimationHelper@@QEAAJXZ.c)
 *     ?UpdateSuggestionsShowing@CCortanaExperienceManager@@AEAAXE@Z @ 0x18004CC20 (-UpdateSuggestionsShowing@CCortanaExperienceManager@@AEAAXE@Z.c)
 *     ??$DoInvoke@V_lambda_554008ec496938c880b36ec9fe4e2c39_@@@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_554008ec496938c880b36ec9fe4e2c39_@@@Z @ 0x180052794 (--$DoInvoke@V_lambda_554008ec496938c880b36ec9fe4e2c39_@@@-$EventSource@U-$ITypedEventHandler@PEA.c)
 *     ?PostTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x1800F4E54 (-PostTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 *     ?SetZBand@CCortanaExperienceManager@@AEAAJW4ZBID@@@Z @ 0x1800F59CC (-SetZBand@CCortanaExperienceManager@@AEAAJW4ZBID@@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x1801120C8 (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCortanaExperienceManager::OnViewHidden(
        CCortanaExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  CCortanaExperienceManager *v3; // rdi
  int v4; // eax
  int v6; // eax
  __int64 v7; // rax
  struct Windows::Foundation::Collections::IPropertySet *v8; // r9
  int v9; // eax
  unsigned int v10; // esi
  int v11; // eax
  int v12; // [rsp+20h] [rbp-48h]
  __int128 v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v12 = -2;
  *((_BYTE *)this + 762) = 0;
  v3 = (CCortanaExperienceManager *)((char *)this - 88);
  v4 = CCortanaExperienceManager::SetZBand((char *)this - 88, 13LL);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x46F,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v4,
      -2);
  if ( *((_BYTE *)this + 763) )
  {
    v6 = CCortanaExperienceManager::PostTargetedMessage(v3, 2LL, 0LL);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x473,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v6,
        v12);
  }
  CCortanaExperienceManager::UpdateSuggestionsShowing(v3, 0);
  if ( *((_BYTE *)this + 348)
    && (*((_BYTE *)this + 348) = 0,
        v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, off_1806287E8),
        v9 = CSingleViewShellExperience::Reactivate(
               (CCortanaExperienceManager *)((char *)this + 360),
               *(HSTRING *)(v7 + 24),
               0LL,
               v8),
        v10 = v9,
        v14 = 0LL,
        v9 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x481,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v9,
      v12);
    return v10;
  }
  else
  {
    v13 = (unsigned __int64)v3;
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::DoInvoke<_lambda_554008ec496938c880b36ec9fe4e2c39_>(
      (char *)this + 32,
      &v13);
    if ( *((_BYTE *)this + 763) )
    {
      v11 = CExperienceManagerAnimationHelper::End((CCortanaExperienceManager *)((char *)this + 624));
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x488,
          (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
          (const char *)(unsigned int)v11,
          v12);
    }
    *((_WORD *)this + 380) = 0;
    return 0LL;
  }
}

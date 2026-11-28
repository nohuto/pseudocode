/*
 * XREFs of ?OnViewShown@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18004D930
 * Callers:
 *     ?ShowView@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18004AE1C (-ShowView@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ??$Make@VCCortanaShownEventArgs@@AEAURect@Foundation@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCortanaShownEventArgs@@@12@AEAURect@Foundation@Windows@@@Z @ 0x1800371B8 (--$Make@VCCortanaShownEventArgs@@AEAURect@Foundation@Windows@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ?Release@CCortanaShownEventArgs@@UEAAKXZ @ 0x180037230 (-Release@CCortanaShownEventArgs@@UEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UICortanaShownEventArgs@Experience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180037300 (-Release@-$RuntimeClass@U-$InterfaceList@UICortanaShownEventArgs@Experience@Shell@Internal@Windo.c)
 *     ?End@CExperienceManagerAnimationHelper@@QEAAJXZ @ 0x18003F774 (-End@CExperienceManagerAnimationHelper@@QEAAJXZ.c)
 *     ?RegisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ @ 0x18004CC70 (-RegisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ??$DoInvoke@V_lambda_7fffcbf9012d01ffbd0546976d08fd75_@@@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_7fffcbf9012d01ffbd0546976d08fd75_@@@Z @ 0x1800526CC (--$DoInvoke@V_lambda_7fffcbf9012d01ffbd0546976d08fd75_@@@-$EventSource@U-$ITypedEventHandler@PEA.c)
 *     ?PostTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x1800F4E54 (-PostTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCortanaExperienceManager::OnViewShown(
        CCortanaExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  CFocusNavigateEventArgs **v3; // rax
  volatile int *v4; // rdx
  CCortanaShownEventArgs *v5; // rbx
  CFocusNavigateEventArgs *v6; // rcx
  __int64 (__fastcall *v7)(CCortanaShownEventArgs *); // rax
  int v9; // eax
  int v10; // eax
  int v11; // [rsp+20h] [rbp-28h]
  _QWORD v12[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CFocusNavigateEventArgs *v14; // [rsp+50h] [rbp+8h] BYREF
  CFocusNavigateEventArgs *v15; // [rsp+60h] [rbp+18h]

  v11 = -2;
  v3 = Microsoft::WRL::Details::Make<CCortanaShownEventArgs,Windows::Foundation::Rect &>(
         &v14,
         (__int128 *)((char *)this + 676));
  v5 = *v3;
  v15 = *v3;
  *v3 = 0LL;
  v6 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ICortanaShownEventArgs,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
      v6,
      v4);
  }
  v12[0] = (char *)this - 88;
  v12[1] = v5;
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>::DoInvoke<_lambda_7fffcbf9012d01ffbd0546976d08fd75_>(
    (char *)this + 8,
    v12);
  if ( *((_BYTE *)this + 763) )
  {
    v9 = CExperienceManagerAnimationHelper::End((CCortanaExperienceManager *)((char *)this + 592));
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x45E,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v9,
        -2);
    v10 = CCortanaExperienceManager::PostTargetedMessage((char *)this - 88, 2LL, 1LL);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x45F,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v10,
        v11);
  }
  if ( !*((_BYTE *)this + 762) )
    CCortanaExperienceManager::RegisterGlobalBackButton((CCortanaExperienceManager *)((char *)this - 88));
  if ( v5 )
  {
    v15 = 0LL;
    v7 = *(__int64 (__fastcall **)(CCortanaShownEventArgs *))(*(_QWORD *)v5 + 16LL);
    if ( v7 == CCortanaShownEventArgs::Release )
      CCortanaShownEventArgs::Release(v5);
    else
      v7(v5);
  }
  return 0LL;
}

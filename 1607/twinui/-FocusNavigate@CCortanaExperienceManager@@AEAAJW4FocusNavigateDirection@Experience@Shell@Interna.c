/*
 * XREFs of ?FocusNavigate@CCortanaExperienceManager@@AEAAJW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z @ 0x18004CD54
 * Callers:
 *     ?OnEventQueued@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800F7400 (-OnEventQueued@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PE.c)
 * Callees:
 *     ??$Make@VCFocusNavigateEventArgs@@AEAW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFocusNavigateEventArgs@@@12@AEAW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z @ 0x18003D618 (--$Make@VCFocusNavigateEventArgs@@AEAW4FocusNavigateDirection@Experience@Shell@Internal@Windows@.c)
 *     ?Release@CFocusNavigateEventArgs@@UEAAKXZ @ 0x18003D680 (-Release@CFocusNavigateEventArgs@@UEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFocusNavigateEventArgs@Experience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003D700 (-Release@-$RuntimeClass@U-$InterfaceList@UIFocusNavigateEventArgs@Experience@Shell@Internal@Wind.c)
 *     ??$DoInvoke@V_lambda_165d5dd15ba83d91bf339bac0d27130e_@@@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIFocusNavigateEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_165d5dd15ba83d91bf339bac0d27130e_@@@Z @ 0x18003F394 (--$DoInvoke@V_lambda_165d5dd15ba83d91bf339bac0d27130e_@@@-$EventSource@U-$ITypedEventHandler@PEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCortanaExperienceManager::FocusNavigate(__int64 a1, unsigned int a2)
{
  CFocusNavigateEventArgs **v3; // rax
  volatile int *v4; // rdx
  CFocusNavigateEventArgs *v5; // rbx
  CFocusNavigateEventArgs *v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  __int64 (__fastcall *v9)(CFocusNavigateEventArgs *); // rax
  int v11[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CFocusNavigateEventArgs *v13; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+48h] [rbp+10h] BYREF

  v14 = a2;
  v3 = Microsoft::WRL::Details::Make<CFocusNavigateEventArgs,enum Windows::Internal::Shell::Experience::FocusNavigateDirection &>(
         &v13,
         &v14);
  v5 = *v3;
  *v3 = 0LL;
  v6 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IFocusNavigateEventArgs,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
      v6,
      v4);
  }
  *(_QWORD *)v11 = a1;
  *(_QWORD *)&v11[2] = v5;
  v7 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::IFocusNavigateEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>::DoInvoke<_lambda_165d5dd15ba83d91bf339bac0d27130e_>(
         a1 + 240,
         (__int128 *)v11);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA41,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v7,
      v11[0]);
  if ( v5 )
  {
    v9 = *(__int64 (__fastcall **)(CFocusNavigateEventArgs *))(*(_QWORD *)v5 + 16LL);
    if ( v9 == CFocusNavigateEventArgs::Release )
      CFocusNavigateEventArgs::Release(v5);
    else
      v9(v5);
  }
  return v8;
}

/*
 * XREFs of ?OnMessage@?$ImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@UEAAJI_K_J@Z @ 0x180108DA0
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180109C90 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18010A310 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIStartExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UITDLCrashCallback@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIStartSizingFrameCallback@@U?$InterfaceList@UIDWMStoryboardListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C8700 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIStartExperience.c)
 *     ?Release@CSoftLandingExperienceManager@@UEAAKXZ @ 0x1800DC8A0 (-Release@CSoftLandingExperienceManager@@UEAAKXZ.c)
 *     ?Release@CExpansionExperienceManager@@UEAAKXZ @ 0x1800DCF00 (-Release@CExpansionExperienceManager@@UEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CFileUpdateRequest@@UEAAKXZ @ 0x1800E1C90 (-Release@CFileUpdateRequest@@UEAAKXZ.c)
 *     ?Release@CCortanaExperienceManager@@UEAAKXZ @ 0x1800F8AF0 (-Release@CCortanaExperienceManager@@UEAAKXZ.c)
 *     ?UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x1801108B0 (-UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 *     ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x180113488 (--$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA-AV-$ComPtr@UIInspectable@@@WRL@Microsoft@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ImmersiveWindowMessageHandler<_lambda_1e4f247a89265aed21ef611c1eede965_>::OnMessage(
        __int64 a1,
        int a2,
        __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  CExpansionExperienceManager *v7; // rcx
  unsigned int (__fastcall *v8)(CSoftLandingExperienceManager *); // rax
  CFileUpdateRequest *v10; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1 + 16;
  ExperienceManagerUtils::AsStrong<IInspectable>((struct IInspectable **)&v10);
  if ( v10 )
  {
    v6 = *(_QWORD *)(v5 + 8);
    if ( !a2 && a3 == v6 )
      CSingleViewShellExperience::UnboostPriority(v6, 0LL);
    v7 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      v8 = *(unsigned int (__fastcall **)(CSoftLandingExperienceManager *))(*(_QWORD *)v7 + 16LL);
      if ( (char *)v8 == (char *)CFileUpdateRequest::Release )
      {
        CFileUpdateRequest::Release((__int64)v7, (volatile int *)CFileUpdateRequest::Release);
      }
      else if ( v8 == CExpansionExperienceManager::Release )
      {
        CExpansionExperienceManager::Release(v7);
      }
      else if ( (char *)v8 == (char *)CCortanaExperienceManager::Release )
      {
        CCortanaExperienceManager::Release(v7, (volatile int *)CCortanaExperienceManager::Release);
      }
      else if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
          (__int64)v7,
          (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release);
      }
      else if ( v8 == CSoftLandingExperienceManager::Release )
      {
        CSoftLandingExperienceManager::Release(v7);
      }
      else
      {
        v8(v7);
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v10);
  }
  return 0LL;
}

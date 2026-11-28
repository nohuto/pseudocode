/*
 * XREFs of ?HideDropFeedback@JointResize@@AEAAJ_N@Z @ 0x1803DB45C
 * Callers:
 *     ?HideDropFeedback@JointResize@@AEAAJ_N@Z @ 0x1803DB45C (-HideDropFeedback@JointResize@@AEAAJ_N@Z.c)
 *     ?InitDropFeedback@JointResize@@AEAAJH@Z @ 0x1803DB600 (-InitDropFeedback@JointResize@@AEAAJH@Z.c)
 *     ?OnArrangedWindowSizeCompleted@JointResize@@UEAAXH@Z @ 0x1803DBAA0 (-OnArrangedWindowSizeCompleted@JointResize@@UEAAXH@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_73ef71535b890153fa9387f7d486ec46_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803DBDC0 (-Run@-$CTaskWrapper@V_lambda_73ef71535b890153fa9387f7d486ec46_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIImmersiveShellHookNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIAudioFlyoutController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006D480 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@U-$Inte_ea_18006D480.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$QueueTaskWithDelay@V_lambda_73ef71535b890153fa9387f7d486ec46_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@$$QEAV_lambda_73ef71535b890153fa9387f7d486ec46_@@@Z @ 0x1803DACB8 (--$QueueTaskWithDelay@V_lambda_73ef71535b890153fa9387f7d486ec46_@@@ComTaskPool@Internal@Windows@.c)
 *     ?HideDropFeedback@JointResize@@AEAAJ_N@Z @ 0x1803DB45C (-HideDropFeedback@JointResize@@AEAAJ_N@Z.c)
 */

__int64 __fastcall JointResize::HideDropFeedback(JointResize *this, char a2)
{
  CDCompAbstractThumbnail **v3; // rsi
  char v4; // bp
  HWND v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  volatile int *v9; // rdx
  __int64 v10; // r8
  __int64 (__fastcall *v11)(__int64, volatile int *); // rax
  __int64 (__fastcall *v12)(__int64, volatile int *); // rax
  IUnknown *v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int pvAttribute; // [rsp+68h] [rbp+10h] BYREF
  JointResize *v17; // [rsp+70h] [rbp+18h] BYREF

  if ( a2 )
  {
    if ( *((_QWORD *)this + 19) )
    {
      v3 = (CDCompAbstractThumbnail **)((char *)this + 184);
      if ( !*((_QWORD *)this + 23) )
      {
        v4 = 1;
        if ( (int)DwmpBeginTransitionRequest(5LL) >= 0 )
        {
          v5 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 112LL))(*((_QWORD *)this + 19));
          DwmpTransitionWindowWithRects(v5, 26LL, 0LL, 0LL);
          pvAttribute = 1;
          DwmSetWindowAttribute(v5, 0xDu, &pvAttribute, 4u);
          DwmpEndTransitionRequest(5LL);
        }
        v17 = this;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v17);
        v17 = this;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v17);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v3);
        v8 = Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_73ef71535b890153fa9387f7d486ec46_>(
               v7,
               v6,
               v3,
               &v17);
        if ( v8 >= 0 )
          v4 = 0;
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x253,
            (__int64)"shell\\twinui\\jointresize\\lib\\jointresize.cpp",
            (const char *)(unsigned int)v8);
        if ( v17 )
        {
          v11 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v17 + 16LL);
          if ( v11 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IAudioFlyoutController,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IAudioFlyoutController,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
              (__int64)v17,
              v9);
          else
            ((void (__fastcall *)(JointResize *, volatile int *, __int64))v11)(v17, v9, v10);
        }
        if ( v4 )
          JointResize::HideDropFeedback(this, 0);
        v12 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)this + 16LL);
        if ( v12 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IAudioFlyoutController,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IAudioFlyoutController,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            (__int64)this,
            v9);
        else
          ((void (__fastcall *)(JointResize *))v12)(this);
      }
    }
  }
  else if ( *((_QWORD *)this + 1) )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)this + 23);
    v13 = (IUnknown *)*((_QWORD *)this + 19);
    if ( v13 )
    {
      IUnknown_SetSite(v13, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
    }
  }
  return 0LL;
}

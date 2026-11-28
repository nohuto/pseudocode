/*
 * XREFs of ??$CallSinks@PEBV_lambda_e7cbc5fb374c99f93d4a6836a4199ad4_@@@?$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAXP6AXPEAUIImmersiveSessionIdleNotification@@PEBV_lambda_e7cbc5fb374c99f93d4a6836a4199ad4_@@@Z1@Z @ 0x18001B960
 * Callers:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x180106594 (-_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ.c)
 * Callees:
 *     ?OnIdleStateChanged@?$SessionIdleCallback@V_lambda_d51462a882575f844d514d7510b2bd27_@@@@UEAAJH@Z @ 0x18001BA80 (-OnIdleStateChanged@-$SessionIdleCallback@V_lambda_d51462a882575f844d514d7510b2bd27_@@@@UEAAJH@Z.c)
 *     ?OnIdleStateChanged@BroadcastDVRComponent@@UEAAJH@Z @ 0x18001BBE0 (-OnIdleStateChanged@BroadcastDVRComponent@@UEAAJH@Z.c)
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x18001BFC0 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 *     ?OnIdleStateChanged@ViewEventDispatcher@@UEAAJH@Z @ 0x18001C340 (-OnIdleStateChanged@ViewEventDispatcher@@UEAAJH@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003E4D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ?OnIdleStateChanged@XamlLauncherState@@UEAAJH@Z @ 0x18004ED80 (-OnIdleStateChanged@XamlLauncherState@@UEAAJH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEventSource<IImmersiveSessionIdleNotification>::CallSinks<_lambda_e7cbc5fb374c99f93d4a6836a4199ad4_ const *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 i; // rdi
  XamlLauncherState *v6; // rbx
  __int64 v7; // rdx
  __int64 (__fastcall *v8)(BroadcastDVRComponent *__hidden, int); // rax
  void (__fastcall *v9)(XamlLauncherState *); // rax

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v6 = *(XamlLauncherState **)(*a1 + 8 * i);
    if ( v6 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*(_QWORD *)(*a1 + 8 * i));
      v7 = *(unsigned __int8 *)(*(_QWORD *)a3 + 88LL);
      v8 = *(__int64 (__fastcall **)(BroadcastDVRComponent *__hidden, int))(*(_QWORD *)v6 + 24LL);
      if ( (char *)v8 == (char *)SessionIdleCallback<_lambda_d51462a882575f844d514d7510b2bd27_>::OnIdleStateChanged )
      {
        SessionIdleCallback<_lambda_d51462a882575f844d514d7510b2bd27_>::OnIdleStateChanged(v6, v7);
      }
      else if ( v8 == XamlLauncherState::OnIdleStateChanged )
      {
        XamlLauncherState::OnIdleStateChanged(v6, v7);
      }
      else if ( v8 == TabletModeController::OnIdleStateChanged )
      {
        TabletModeController::OnIdleStateChanged(v6, v7);
      }
      else if ( v8 == ViewEventDispatcher::OnIdleStateChanged )
      {
        ViewEventDispatcher::OnIdleStateChanged(v6, v7);
      }
      else if ( v8 == BroadcastDVRComponent::OnIdleStateChanged )
      {
        BroadcastDVRComponent::OnIdleStateChanged(v6, v7);
      }
      else
      {
        v8(v6, v7);
      }
      v9 = *(void (__fastcall **)(XamlLauncherState *))(*(_QWORD *)v6 + 16LL);
      if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v6);
      else
        v9(v6);
    }
  }
}

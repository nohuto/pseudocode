/*
 * XREFs of ??$_ForwardVirtualDesktopNotification@PEAUIVirtualDesktop@@PEAU1@@AllUpViewVirtualDesktopNotificationServiceProxy@@IEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@Z00@Z @ 0x180426210
 * Callers:
 *     ?CurrentVirtualDesktopChanged@?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180426450 (-CurrentVirtualDesktopChanged@-$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDeskt.c)
 *     ?CurrentVirtualDesktopChanged@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180426470 (-CurrentVirtualDesktopChanged@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUI.c)
 *     ?VirtualDesktopDestroyBegin@?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180426B10 (-VirtualDesktopDestroyBegin@-$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktop.c)
 *     ?VirtualDesktopDestroyBegin@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180426B30 (-VirtualDesktopDestroyBegin@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUIVi.c)
 *     ?VirtualDesktopDestroyFailed@?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180426BD0 (-VirtualDesktopDestroyFailed@-$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDeskto.c)
 *     ?VirtualDesktopDestroyFailed@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180426BF0 (-VirtualDesktopDestroyFailed@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUIV.c)
 *     ?VirtualDesktopDestroyed@?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180426C80 (-VirtualDesktopDestroyed@-$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNot.c)
 *     ?VirtualDesktopDestroyed@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180426CA0 (-VirtualDesktopDestroyed@AllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAJPEAUIVirtu.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800E67A4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AllUpViewVirtualDesktopNotificationServiceProxy::_ForwardVirtualDesktopNotification<IVirtualDesktop *,IVirtualDesktop *>(
        RTL_SRWLOCK *a1,
        void (__fastcall *a2)(__int64, __int64, __int64),
        __int64 a3,
        __int64 a4)
{
  int CallbackArray; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned int i; // edi
  struct IObjectArray *v12; // rbx
  int v13; // eax
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  struct IObjectArray *v16; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int v18; // [rsp+60h] [rbp+20h] BYREF

  v16 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v16);
  CallbackArray = CGITRegistrationList::GetCallbackArray(a1 + 2, &v16);
  v9 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    v10 = 75LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)(unsigned int)CallbackArray);
    goto LABEL_12;
  }
  CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v16->lpVtbl->GetCount)(v16, &v18);
  v9 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    v10 = 78LL;
    goto LABEL_5;
  }
  for ( i = 0; i < v18; ++i )
  {
    v15 = 0LL;
    v12 = v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v13 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v12->lpVtbl->GetAt)(
            v12,
            i,
            &GUID_c179334c_4295_40d3_bea1_c654d965605a,
            &v15);
    if ( v13 >= 0 )
      a2(v15, a3, a4);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x53,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  v9 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v16);
  return v9;
}

/*
 * XREFs of ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x1803DA3D8
 * Callers:
 *     ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x1803D9AC0 (-_ProcessNextNotification@CInputHostLayout@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BF7C8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18019AF00 (-InternalRelease@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveMonitorNotificationService@@U?$InterfaceList@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802BB5D0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@VC_ea_1802BB5D0.c)
 *     ??$AddTask@V_lambda_fec1b65d3ec739f8d6997c1c4683626f_@@V?$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@@TaskScheduler@shell@@QEAAJK$$QEAV?$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@AEBV_lambda_fec1b65d3ec739f8d6997c1c4683626f_@@@Z @ 0x1803D91F8 (--$AddTask@V_lambda_fec1b65d3ec739f8d6997c1c4683626f_@@V-$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATI.c)
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x1803D99AC (-_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ.c)
 */

__int64 __fastcall CInputHostLayout::_SubmitWindowNotificationTask(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  _DWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rbx
  int v12; // edi
  __int64 v13; // rdx
  int v14; // eax
  __int64 v16[3]; // [rsp+20h] [rbp-18h] BYREF

  v8 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = (__int64)v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = a2;
    v8[2] = a3;
    *((_QWORD *)v8 + 2) = a1;
    if ( a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(a1);
    *(_QWORD *)(v11 + 24) = a4;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)(v11 + 24));
  }
  else
  {
    v11 = 0LL;
  }
  v16[0] = v11;
  if ( v11 )
  {
    v12 = CInputHostLayout::_EnsureTaskScheduler((RTL_SRWLOCK *)a1, v9, v10);
    if ( v12 >= 0 )
    {
      v14 = shell::TaskScheduler::AddTask<_lambda_fec1b65d3ec739f8d6997c1c4683626f_,CAutoMemPtr<IHM_PER_WINDOW_NOTIFICATION_CONTEXT>>(
              *(_QWORD *)(a1 + 168),
              v13,
              v16);
      v11 = v16[0];
      v12 = v14;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v11 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)(v11 + 24));
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease((volatile int **)(v11 + 16));
    operator delete((void *)v11);
  }
  return (unsigned int)v12;
}

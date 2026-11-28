/*
 * XREFs of ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18000E070
 * Callers:
 *     Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____ptr64___lambda_9262266c6e2fdb3bcde741060046dcad__2_1_::Invoke @ 0x18000E040 (Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--ITypedEventHandler_Windo_ea_18000E040.c)
 * Callees:
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000E4F8 (-HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18000E6D0 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18000F2F0 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18000F390 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall HostedApplicationExperienceManager::OnViewEvent(
        HostedApplicationExperienceManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
        Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *args)
{
  int v6; // ebx
  int v7; // eax
  HRESULT v9; // r9d
  unsigned int v10; // edx
  CRPCTimeout rpcTimeout; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Windows::Internal::Shell::ViewManagerInterop::ViewEventType eventType; // [rsp+68h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IUAPViewWrapper> uapWrapper; // [rsp+78h] [rbp+20h] BYREF

  uapWrapper.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uapWrapper);
  v6 = view->QueryInterface(view, &GUID_a52f5b9b_ee55_4add_b559_55f1c012e15f, (void **)&uapWrapper);
  if ( v6 >= 0 )
  {
    CRPCTimeout::CRPCTimeout(&rpcTimeout, 0x3E8u);
    v7 = args->get_EventType(args, &eventType);
    v6 = v7;
    if ( v7 < 0 )
    {
      v10 = 472;
    }
    else
    {
      if ( eventType )
      {
        if ( eventType == ViewEventType_ViewDestroyed )
        {
          v6 = HostedApplicationExperienceManager::HandleViewDestroyed(this, view);
          if ( v6 == -2147023728 )
          {
            v6 = -2147023728;
            goto LABEL_6;
          }
          if ( v6 < 0 )
          {
            v9 = v6;
            v10 = 485;
LABEL_16:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              v10,
              "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
              v9);
            goto LABEL_6;
          }
        }
LABEL_5:
        v6 = 0;
LABEL_6:
        CBaseRPCTimeout::Disarm(&rpcTimeout);
        goto LABEL_7;
      }
      v7 = HostedApplicationExperienceManager::HandleViewCreated(this, view, args);
      v6 = v7;
      if ( v7 >= 0 )
        goto LABEL_5;
      v10 = 477;
    }
    v9 = v7;
    goto LABEL_16;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uapWrapper);
  return (unsigned int)v6;
}

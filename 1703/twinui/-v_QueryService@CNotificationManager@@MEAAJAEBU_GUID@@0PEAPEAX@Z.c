/*
 * XREFs of ?v_QueryService@CNotificationManager@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007A100
 * Callers:
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180058C70 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800796E0 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z @ 0x18007A358 (-_InitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z.c)
 *     ?_GetOrInitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z @ 0x18007A43C (-_GetOrInitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z.c)
 *     ?IsRetryableFailure@@YA_NJ@Z @ 0x18007A4AC (-IsRetryableFailure@@YA_NJ@Z.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18007A4D4 (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNotificationManager::v_QueryService(
        CNotificationManager *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  HRESULT v8; // eax
  HRESULT v9; // ebx
  int v10; // eax
  HRESULT v12; // r9d
  unsigned int v13; // edx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  Microsoft::WRL::ComPtr<IServiceProvider> notificationService; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IWpnPlatform> wpnPlatform; // [rsp+60h] [rbp+20h] BYREF

  wpnPlatform.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&wpnPlatform);
  v8 = CNotificationManager::_GetOrInitializeNotificationPlatform(
         (CNotificationManager *)((char *)this - 64),
         &wpnPlatform.ptr_);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xBBu,
      "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      v8);
    goto LABEL_7;
  }
  notificationService.ptr_ = 0LL;
  v10 = Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(
          &wpnPlatform,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&notificationService);
  v9 = v10;
  if ( v10 < 0 )
  {
    v12 = v10;
    v13 = 190;
    goto LABEL_17;
  }
  v9 = notificationService.ptr_->QueryService(notificationService.ptr_, guidService, riid, ppvObj);
  if ( IsRetryableFailure(v9) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&wpnPlatform);
    v14 = CNotificationManager::_InitializeNotificationPlatform(
            (CNotificationManager *)((char *)this - 64),
            &wpnPlatform.ptr_);
    v9 = v14;
    if ( v14 >= 0 )
    {
      v15 = Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(
              &wpnPlatform,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&notificationService);
      v9 = v15;
      if ( v15 >= 0 )
      {
        v16 = notificationService.ptr_->QueryService(notificationService.ptr_, guidService, riid, ppvObj);
        v9 = v16;
        if ( v16 >= 0 )
          goto LABEL_5;
        v12 = v16;
        v13 = 199;
      }
      else
      {
        v12 = v15;
        v13 = 197;
      }
    }
    else
    {
      v12 = v14;
      v13 = 196;
    }
LABEL_17:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      v12);
    goto LABEL_6;
  }
  if ( v9 < 0 )
  {
    v12 = v9;
    v13 = 203;
    goto LABEL_17;
  }
LABEL_5:
  v9 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&notificationService);
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&wpnPlatform);
  return (unsigned int)v9;
}

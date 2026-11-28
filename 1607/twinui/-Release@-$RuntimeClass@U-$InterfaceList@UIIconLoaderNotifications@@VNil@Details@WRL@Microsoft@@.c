/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIIconLoaderNotifications@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180149660
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIIconLoaderNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x18003D4F8 (-InternalRelease@-$ComPtr@UIIconLoaderNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CIconLoadingNotificationCallback_CreateInstance@V_lambda_8cce02408d39d0bdefcc86d4d86af630_@@@@YAJAEBV_lambda_8cce02408d39d0bdefcc86d4d86af630_@@AEBU_GUID@@PEAPEAX@Z @ 0x180062078 (--$CIconLoadingNotificationCallback_CreateInstance@V_lambda_8cce02408d39d0bdefcc86d4d86af630_@@@.c)
 *     ??_ECWindowIconLoader@@UEAAPEAXI@Z @ 0x1800C22F0 (--_ECWindowIconLoader@@UEAAPEAXI@Z.c)
 *     ?LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z @ 0x180148900 (-LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z.c)
 *     ??$CIconLoadingNotificationCallback_CreateInstance@V_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@@@YAJAEBV_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@AEBU_GUID@@PEAPEAX@Z @ 0x180149AAC (--$CIconLoadingNotificationCallback_CreateInstance@V_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@@.c)
 * Callees:
 *     ??_E?$CIconLoadingNotificationCallback@V_lambda_8cce02408d39d0bdefcc86d4d86af630_@@@@UEAAPEAXI@Z @ 0x180061F30 (--_E-$CIconLoadingNotificationCallback@V_lambda_8cce02408d39d0bdefcc86d4d86af630_@@@@UEAAPEAXI@Z.c)
 *     ??_E?$CIconLoadingNotificationCallback@V_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@@@UEAAPEAXI@Z @ 0x180149740 (--_E-$CIconLoadingNotificationCallback@V_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IIconLoaderNotifications,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  _DWORD *v3; // r10
  _DWORD *(__fastcall *v4)(_DWORD *, char); // rax
  __int64 v5; // rdx

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(_DWORD *(__fastcall **)(_DWORD *, char))(*(_QWORD *)v3 + 32LL);
      v5 = v2 + 1;
      if ( (char *)v4 == (char *)CIconLoadingNotificationCallback<_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_>::`vector deleting destructor' )
      {
        CIconLoadingNotificationCallback<_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_>::`vector deleting destructor'(
          v3,
          v5);
      }
      else if ( v4 == CIconLoadingNotificationCallback<_lambda_8cce02408d39d0bdefcc86d4d86af630_>::`vector deleting destructor' )
      {
        CIconLoadingNotificationCallback<_lambda_8cce02408d39d0bdefcc86d4d86af630_>::`vector deleting destructor'(
          v3,
          v2 + 1);
      }
      else
      {
        v4(v3, v5);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}

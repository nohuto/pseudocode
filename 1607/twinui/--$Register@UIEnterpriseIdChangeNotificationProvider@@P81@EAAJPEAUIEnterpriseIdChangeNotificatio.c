/*
 * XREFs of ??$Register@UIEnterpriseIdChangeNotificationProvider@@P81@EAAJPEAUIEnterpriseIdChangeNotification@@PEAK@ZP81@EAAJK@ZPEAVCApplicationViewManager@@@SmartCookie@@QEAAJPEAUIEnterpriseIdChangeNotificationProvider@@P81@EAAJPEAUIEnterpriseIdChangeNotification@@PEAK@ZP81@EAAJK@ZPEAVCApplicationViewManager@@@Z @ 0x18013436C
 * Callers:
 *     ?SubscribeToServices@CApplicationViewManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18008B770 (-SubscribeToServices@CApplicationViewManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?4V_lambda_cdb0fac514fb0e3bc68bec1a6c464d7c_@@@?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_lambda_cdb0fac514fb0e3bc68bec1a6c464d7c_@@@Z @ 0x180136418 (--$-4V_lambda_cdb0fac514fb0e3bc68bec1a6c464d7c_@@@-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_.c)
 *     ??_9IVirtualDesktopNotification@@$BBI@AA @ 0x1801EC690 (--_9IVirtualDesktopNotification@@$BBI@AA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 SmartCookie::Register<IEnterpriseIdChangeNotificationProvider,long (IEnterpriseIdChangeNotificationProvider::*)(IEnterpriseIdChangeNotification *,unsigned long *),long (IEnterpriseIdChangeNotificationProvider::*)(unsigned long),CApplicationViewManager *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  __int64 v15; // [rsp+70h] [rbp+28h]
  va_list va1; // [rsp+78h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, _QWORD);
  if ( *(_DWORD *)(a1 + 104) )
  {
    v7 = -2147019873;
    v9 = 2147947423LL;
    v10 = 40LL;
  }
  else
  {
    if ( v15 )
      v5 = v15 + 160;
    else
      v5 = 0LL;
    v6 =  IVirtualDesktopNotification::`vcall'{24,{flat}}(a2, v5);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v13 = a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)va);
      v11[0] = a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v11);
      v11[1] = (__int64) IVirtualDesktopNotification::`vcall'{32,{flat}};
      wistd::function<long (unsigned long)>::operator=<_lambda_cdb0fac514fb0e3bc68bec1a6c464d7c_>(a1, v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
      return 0LL;
    }
    v9 = (unsigned int)v6;
    v10 = 41LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"internal\\shell\\private\\inc\\SmartCookie.h",
    (const char *)v9);
  return v7;
}

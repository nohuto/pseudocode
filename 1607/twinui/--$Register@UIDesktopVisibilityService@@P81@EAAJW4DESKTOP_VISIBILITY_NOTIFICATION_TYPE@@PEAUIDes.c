/*
 * XREFs of ??$Register@UIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@ZP81@EAAJK@ZW42@PEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@ZP81@EAAJK@Z1PEAVCGlobalRudeWindowManager@@@Z @ 0x180133CD4
 * Callers:
 *     ?SubscribeToServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18010CEC0 (-SubscribeToServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?4V_lambda_b71964938baf69e0f4ea791171c7f1ee_@@@?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_lambda_b71964938baf69e0f4ea791171c7f1ee_@@@Z @ 0x1801360B8 (--$-4V_lambda_b71964938baf69e0f4ea791171c7f1ee_@@@-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_.c)
 *     ??_9IVirtualDesktopNotification@@$BCA@AA @ 0x1801E5BC0 (--_9IVirtualDesktopNotification@@$BCA@AA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 SmartCookie::Register<IDesktopVisibilityService,long (IDesktopVisibilityService::*)(enum DESKTOP_VISIBILITY_NOTIFICATION_TYPE,IDesktopVisibilityChangesNotification *,unsigned long *),long (IDesktopVisibilityService::*)(unsigned long),enum DESKTOP_VISIBILITY_NOTIFICATION_TYPE,CGlobalRudeWindowManager *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  __int64 v5; // r8
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  __int64 v15; // [rsp+70h] [rbp+28h]
  __int64 v16; // [rsp+78h] [rbp+30h]
  va_list va1; // [rsp+80h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, _QWORD);
  v16 = va_arg(va1, _QWORD);
  if ( *(_DWORD *)(a1 + 104) )
  {
    v7 = -2147019873;
    v9 = 2147947423LL;
    v10 = 40LL;
  }
  else
  {
    if ( v16 )
      v5 = v16 + 96;
    else
      v5 = 0LL;
    v6 =  IVirtualDesktopNotification::`vcall'{32,{flat}}(a2, 1LL, v5, a1 + 104);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v13 = a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)va);
      v11[0] = a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v11);
      v11[1] = (__int64) IVirtualDesktopNotification::`vcall'{40,{flat}};
      wistd::function<long (unsigned long)>::operator=<_lambda_b71964938baf69e0f4ea791171c7f1ee_>(a1, v11);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)va);
      return 0LL;
    }
    v9 = (unsigned int)v6;
    v10 = 41LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v10, (__int64)"shell\\inc\\smartcookie.h", (const char *)v9);
  return v7;
}

/*
 * XREFs of ??$Register@UITabletModePositionerManager@@P81@EAAJPEAUITabletModePositionerManagerNotification@@PEAK@ZP81@EAAJK@ZPEAVScreenManager@@@SmartCookie@@QEAAJPEAUITabletModePositionerManager@@P81@EAAJPEAUITabletModePositionerManagerNotification@@PEAK@ZP81@EAAJK@ZPEAVScreenManager@@@Z @ 0x18013420C
 * Callers:
 *     ?Initialize@ScreenManager@@UEAAJAEBUScreenManangerInitParams@@@Z @ 0x180133990 (-Initialize@ScreenManager@@UEAAJAEBUScreenManangerInitParams@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?4V_lambda_8acd33d5fa4d2153fc8d49b1bc968f36_@@@?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_lambda_8acd33d5fa4d2153fc8d49b1bc968f36_@@@Z @ 0x180136358 (--$-4V_lambda_8acd33d5fa4d2153fc8d49b1bc968f36_@@@-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_.c)
 *     ??_9IVirtualDesktopNotification@@$BBI@AA @ 0x1801EC690 (--_9IVirtualDesktopNotification@@$BBI@AA.c)
 */

__int64 SmartCookie::Register<ITabletModePositionerManager,long (ITabletModePositionerManager::*)(ITabletModePositionerManagerNotification *,unsigned long *),long (ITabletModePositionerManager::*)(unsigned long),ScreenManager *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  __int64 v11[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  __int64 v15; // [rsp+60h] [rbp+28h]
  va_list va1; // [rsp+68h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, _QWORD);
  if ( *(_DWORD *)(a1 + 104) )
  {
    v7 = -2147019873;
    v9 = 40LL;
    v10 = 2147947423LL;
  }
  else
  {
    if ( v15 )
      v5 = v15 + 16;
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
      wistd::function<long (unsigned long)>::operator=<_lambda_8acd33d5fa4d2153fc8d49b1bc968f36_>(a1, v11);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)va);
      return 0LL;
    }
    v10 = (unsigned int)v6;
    v9 = 41LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (__int64)"Shell\\inc\\SmartCookie.h", (const char *)v10);
  return v7;
}

/*
 * XREFs of ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVSurfaceHubPositioner@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVSurfaceHubPositioner@@@Z @ 0x180133FE4
 * Callers:
 *     ?SubscribeToServices@SurfaceHubPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x180130D20 (-SubscribeToServices@SurfaceHubPositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?4V_lambda_3c995b5282086598974151fdc45206db_@@@?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_lambda_3c995b5282086598974151fdc45206db_@@@Z @ 0x180136298 (--$-4V_lambda_3c995b5282086598974151fdc45206db_@@@-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BFI@AA @ 0x1801DA518 (--_9IPropertyValue@Foundation@Windows@@$BFI@AA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),SurfaceHubPositioner *>(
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
      v5 = v15 + 104;
    else
      v5 = 0LL;
    v6 =  Windows::Foundation::IPropertyValue::`vcall'{88,{flat}}(a2, v5, a1 + 104);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v13 = a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)va);
      v11[0] = a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v11);
      v11[1] = (__int64) IApplicationViewCollection::`vcall'{96,{flat}};
      wistd::function<long (unsigned long)>::operator=<_lambda_3c995b5282086598974151fdc45206db_>(a1, v11);
      Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease(v11);
      Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)va);
      return 0LL;
    }
    v9 = (unsigned int)v6;
    v10 = 41LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v10, (__int64)"shell\\inc\\smartcookie.h", (const char *)v9);
  return v7;
}

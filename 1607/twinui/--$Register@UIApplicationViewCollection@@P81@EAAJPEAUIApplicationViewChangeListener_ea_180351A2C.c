/*
 * XREFs of ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@Z @ 0x180351A2C
 * Callers:
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x180352614 (-RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmer.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BFI@AA @ 0x1801DA518 (--_9IPropertyValue@Foundation@Windows@@$BFI@AA.c)
 *     ??$?4V_lambda_7fbf44c187f3533f0635eee9ec448085_@@@?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_lambda_7fbf44c187f3533f0635eee9ec448085_@@@Z @ 0x1803518D8 (--$-4V_lambda_7fbf44c187f3533f0635eee9ec448085_@@@-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),EnterpriseChromeManager *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  int v9; // eax
  __int64 v10[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  __int64 v14; // [rsp+70h] [rbp+28h]
  va_list va1; // [rsp+78h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, _QWORD);
  v14 = va_arg(va1, _QWORD);
  if ( *(_DWORD *)(a1 + 104) )
  {
    v5 = -2147019873;
    v6 = 2147947423LL;
    v7 = 40LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v7, (__int64)"Shell\\inc\\SmartCookie.h", (const char *)v6);
    return v5;
  }
  v9 =  Windows::Foundation::IPropertyValue::`vcall'{88,{flat}}(a2);
  v5 = v9;
  if ( v9 < 0 )
  {
    v6 = (unsigned int)v9;
    v7 = 41LL;
    goto LABEL_3;
  }
  v12 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)va);
  v10[0] = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v10);
  v10[1] = (__int64) IApplicationViewCollection::`vcall'{96,{flat}};
  wistd::function<long (unsigned long)>::operator=<_lambda_7fbf44c187f3533f0635eee9ec448085_>((_QWORD *)a1, v10);
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease(v10);
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)va);
  return 0LL;
}

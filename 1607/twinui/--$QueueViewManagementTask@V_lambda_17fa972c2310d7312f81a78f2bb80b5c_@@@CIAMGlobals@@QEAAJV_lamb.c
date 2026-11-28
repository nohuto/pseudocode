/*
 * XREFs of ??$QueueViewManagementTask@V_lambda_17fa972c2310d7312f81a78f2bb80b5c_@@@CIAMGlobals@@QEAAJV_lambda_17fa972c2310d7312f81a78f2bb80b5c_@@@Z @ 0x180296BB8
 * Callers:
 *     ?RaiseApplicationViewChangeNotification@@YAXPEAUIClassicWindow@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18029799C (-RaiseApplicationViewChangeNotification@@YAXPEAUIClassicWindow@@W4APPLICATION_VIEW_CHANGE@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_94e78e0ab61cd36278875a1a9164841b_::__lambda_94e78e0ab61cd36278875a1a9164841b_ @ 0x180274220 (_lambda_94e78e0ab61cd36278875a1a9164841b_--__lambda_94e78e0ab61cd36278875a1a9164841b_.c)
 *     ??$WrapWithTask@V_lambda_844449e548af17c9f319f8c2e0def985_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_844449e548af17c9f319f8c2e0def985_@@@Z @ 0x180296CC8 (--$WrapWithTask@V_lambda_844449e548af17c9f319f8c2e0def985_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CIAMGlobals::QueueViewManagementTask<_lambda_17fa972c2310d7312f81a78f2bb80b5c_>(
        char *a1,
        __int64 a2)
{
  PSRWLOCK v3; // rsi
  __int64 v4; // rbx
  unsigned __int32 v5; // ebx
  unsigned int v6; // ebx
  __int64 *v7; // rax
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF
  __int64 *v10; // [rsp+40h] [rbp-10h] BYREF
  int v11; // [rsp+48h] [rbp-8h]
  char *v12; // [rsp+70h] [rbp+20h] BYREF
  __int64 v13; // [rsp+78h] [rbp+28h]
  PVOID Ptr; // [rsp+80h] [rbp+30h] BYREF

  v13 = a2;
  v12 = a1;
  v3 = CApplicationManagerUtility::g_pIAMGlobals;
  Ptr = CApplicationManagerUtility::g_pIAMGlobals[12].Ptr;
  v4 = (__int64)Ptr;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&Ptr);
  if ( v4 )
  {
    v9 = v4;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
    v10 = *(__int64 **)a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v10);
    v11 = *(_DWORD *)(a2 + 8);
    v6 = (unsigned int)v3[13].Ptr;
    v7 = (__int64 *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_844449e548af17c9f319f8c2e0def985_>(&v12, &v9);
    v5 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v6, 0, *v7, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v12);
    lambda_94e78e0ab61cd36278875a1a9164841b_::__lambda_94e78e0ab61cd36278875a1a9164841b_((__int64)&v9);
  }
  else
  {
    v5 = -2147023728;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Ptr);
  Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease((__int64 **)a2);
  return v5;
}

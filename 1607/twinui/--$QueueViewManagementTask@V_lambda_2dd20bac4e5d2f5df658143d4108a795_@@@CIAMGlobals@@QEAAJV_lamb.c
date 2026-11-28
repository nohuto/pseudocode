/*
 * XREFs of ??$QueueViewManagementTask@V_lambda_2dd20bac4e5d2f5df658143d4108a795_@@@CIAMGlobals@@QEAAJV_lambda_2dd20bac4e5d2f5df658143d4108a795_@@@Z @ 0x1802736B0
 * Callers:
 *     ?AddApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z @ 0x18026F5C4 (-AddApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$WrapWithTask@V_lambda_7a26999a8ff8ee75627551ee74790a9c_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_7a26999a8ff8ee75627551ee74790a9c_@@@Z @ 0x1800ED044 (--$WrapWithTask@V_lambda_7a26999a8ff8ee75627551ee74790a9c_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_94e78e0ab61cd36278875a1a9164841b_::__lambda_94e78e0ab61cd36278875a1a9164841b_ @ 0x180274220 (_lambda_94e78e0ab61cd36278875a1a9164841b_--__lambda_94e78e0ab61cd36278875a1a9164841b_.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CIAMGlobals::QueueViewManagementTask<_lambda_2dd20bac4e5d2f5df658143d4108a795_>(
        char *a1,
        __int64 **a2)
{
  PSRWLOCK v3; // rsi
  __int64 v4; // rbx
  unsigned __int32 v5; // ebx
  unsigned int v6; // ebx
  __int64 *v7; // rax
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF
  __int64 *v10; // [rsp+40h] [rbp-10h] BYREF
  char *v11; // [rsp+70h] [rbp+20h] BYREF
  __int64 **v12; // [rsp+78h] [rbp+28h]
  PVOID Ptr; // [rsp+80h] [rbp+30h] BYREF

  v12 = a2;
  v11 = a1;
  v3 = CApplicationManagerUtility::g_pIAMGlobals;
  Ptr = CApplicationManagerUtility::g_pIAMGlobals[12].Ptr;
  v4 = (__int64)Ptr;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&Ptr);
  if ( v4 )
  {
    v9 = v4;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
    v10 = *a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v10);
    v6 = (unsigned int)v3[13].Ptr;
    v7 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_7a26999a8ff8ee75627551ee74790a9c_>(&v11, &v9);
    v5 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v6, 0, *v7, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11);
    lambda_94e78e0ab61cd36278875a1a9164841b_::__lambda_94e78e0ab61cd36278875a1a9164841b_(&v9);
  }
  else
  {
    v5 = -2147023728;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Ptr);
  Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(a2);
  return v5;
}

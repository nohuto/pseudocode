/*
 * XREFs of ??$QueueViewManagementTask@V_lambda_bb76ef625fff0069c09a9eb146810aa0_@@@CIAMGlobals@@QEAAJV_lambda_bb76ef625fff0069c09a9eb146810aa0_@@@Z @ 0x180060B24
 * Callers:
 *     ??R?$CDelayedOperation@V_lambda_fe9130d463a44def35d81e6a3399d025_@@@CDelayIAMOperations@@UEAAXXZ @ 0x18000A4F0 (--R-$CDelayedOperation@V_lambda_fe9130d463a44def35d81e6a3399d025_@@@CDelayIAMOperations@@UEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$WrapWithTask@V_lambda_425f08411c55dafaa68221a8b6d978af_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_425f08411c55dafaa68221a8b6d978af_@@@Z @ 0x180060600 (--$WrapWithTask@V_lambda_425f08411c55dafaa68221a8b6d978af_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     _lambda_425f08411c55dafaa68221a8b6d978af_::__lambda_425f08411c55dafaa68221a8b6d978af_ @ 0x180060818 (_lambda_425f08411c55dafaa68221a8b6d978af_--__lambda_425f08411c55dafaa68221a8b6d978af_.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CIAMGlobals::QueueViewManagementTask<_lambda_bb76ef625fff0069c09a9eb146810aa0_>(
        __int64 a1,
        __int64 *a2)
{
  PSRWLOCK v3; // rsi
  __int64 v4; // rbx
  unsigned int v5; // ebx
  unsigned int v6; // ebx
  __int64 v8; // [rsp+38h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+20h] BYREF
  __int64 *v11; // [rsp+78h] [rbp+28h]
  PVOID Ptr; // [rsp+80h] [rbp+30h] BYREF

  v11 = a2;
  v10 = a1;
  v3 = CApplicationManagerUtility::g_pIAMGlobals;
  Ptr = CApplicationManagerUtility::g_pIAMGlobals[12].Ptr;
  v4 = (__int64)Ptr;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&Ptr);
  if ( v4 )
  {
    v8 = v4;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v8);
    v9 = *a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
    v5 = (unsigned int)v3[13].Ptr;
    Windows::Internal::ComTaskPool::WrapWithTask<_lambda_425f08411c55dafaa68221a8b6d978af_>(&v10);
    v6 = Windows::Internal::ComTaskPool::RunTask(3LL, 2LL, v5, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10);
    lambda_425f08411c55dafaa68221a8b6d978af_::__lambda_425f08411c55dafaa68221a8b6d978af_(&v8);
  }
  else
  {
    v6 = -2147023728;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Ptr);
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(a2);
  return v6;
}

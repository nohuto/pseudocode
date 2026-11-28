/*
 * XREFs of ??$QueueViewManagementTask@V_lambda_6ff91a5acb023164635626d4f2ce69ec_@@@CIAMGlobals@@QEAAJV_lambda_6ff91a5acb023164635626d4f2ce69ec_@@@Z @ 0x1800F40F0
 * Callers:
 *     ?RemoveApplication@CActivationBasedAppAndGlomCollection@@UEAAX_K@Z @ 0x18016C620 (-RemoveApplication@CActivationBasedAppAndGlomCollection@@UEAAX_K@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$WrapWithTask@V_lambda_0f991d08293db6427bbb64df0845a292_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_0f991d08293db6427bbb64df0845a292_@@@Z @ 0x1800CBC94 (--$WrapWithTask@V_lambda_0f991d08293db6427bbb64df0845a292_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     _lambda_8c88eeafb0d3728f4af3bca946258bc6_::__lambda_8c88eeafb0d3728f4af3bca946258bc6_ @ 0x1800CBDF4 (_lambda_8c88eeafb0d3728f4af3bca946258bc6_--__lambda_8c88eeafb0d3728f4af3bca946258bc6_.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CIAMGlobals::QueueViewManagementTask<_lambda_6ff91a5acb023164635626d4f2ce69ec_>(
        __int64 a1,
        __int64 *a2)
{
  PSRWLOCK v3; // rsi
  __int64 v4; // rbx
  unsigned int v5; // ebx
  __int64 *v6; // rax
  unsigned __int32 v7; // ebx
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF
  __int64 v10; // [rsp+40h] [rbp-10h] BYREF
  __int64 v11; // [rsp+70h] [rbp+20h] BYREF
  __int64 *v12; // [rsp+78h] [rbp+28h]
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
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v10);
    v5 = (unsigned int)v3[13].Ptr;
    v6 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_0f991d08293db6427bbb64df0845a292_>(&v11);
    v7 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v5, 0, *v6, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11);
    lambda_8c88eeafb0d3728f4af3bca946258bc6_::__lambda_8c88eeafb0d3728f4af3bca946258bc6_(&v9);
  }
  else
  {
    v7 = -2147023728;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Ptr);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return v7;
}

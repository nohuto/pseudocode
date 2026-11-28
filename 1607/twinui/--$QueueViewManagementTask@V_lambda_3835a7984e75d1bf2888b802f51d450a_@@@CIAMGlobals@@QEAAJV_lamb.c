/*
 * XREFs of ??$QueueViewManagementTask@V_lambda_3835a7984e75d1bf2888b802f51d450a_@@@CIAMGlobals@@QEAAJV_lambda_3835a7984e75d1bf2888b802f51d450a_@@@Z @ 0x1800F4400
 * Callers:
 *     _lambda_d35a0e15bbf58557e3fe6c34032e0c84_::operator() @ 0x1800B5ED4 (_lambda_d35a0e15bbf58557e3fe6c34032e0c84_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$WrapWithTask@V_lambda_cffe69e55a474bc91e9a37a531a8b656_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_cffe69e55a474bc91e9a37a531a8b656_@@@Z @ 0x1800CCC24 (--$WrapWithTask@V_lambda_cffe69e55a474bc91e9a37a531a8b656_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CIAMGlobals::QueueViewManagementTask<_lambda_3835a7984e75d1bf2888b802f51d450a_>(
        __int64 a1,
        __int64 a2)
{
  PSRWLOCK v2; // rdi
  __int64 v3; // rbx
  unsigned int v4; // ebx
  __int64 *v5; // rax
  unsigned __int32 v6; // ebx
  __int64 v8[3]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v9; // [rsp+70h] [rbp+20h] BYREF
  __int64 v10; // [rsp+78h] [rbp+28h]
  PVOID Ptr; // [rsp+80h] [rbp+30h] BYREF

  v10 = a2;
  v9 = a1;
  v2 = CApplicationManagerUtility::g_pIAMGlobals;
  Ptr = CApplicationManagerUtility::g_pIAMGlobals[12].Ptr;
  v3 = (__int64)Ptr;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&Ptr);
  if ( v3 )
  {
    v8[0] = v3;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v8);
    v8[1] = v10;
    v4 = (unsigned int)v2[13].Ptr;
    v5 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_cffe69e55a474bc91e9a37a531a8b656_>(&v9);
    v6 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v4, 0, *v5, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  }
  else
  {
    v6 = -2147023728;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Ptr);
  return v6;
}

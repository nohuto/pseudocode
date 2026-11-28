/*
 * XREFs of ??$QueueViewManagementTask@V_lambda_baf5fa06f24787c535c6de70fdf76b60_@@@CIAMGlobals@@QEAAJV_lambda_baf5fa06f24787c535c6de70fdf76b60_@@@Z @ 0x180060A58
 * Callers:
 *     ?HandleWindowReplaced@CClassicWindowManager@@UEAAXPEAUHWND__@@0@Z @ 0x180060D70 (-HandleWindowReplaced@CClassicWindowManager@@UEAAXPEAUHWND__@@0@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$WrapWithTask@V_lambda_85c6a334ae9166c0f52272825a986cb2_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_85c6a334ae9166c0f52272825a986cb2_@@@Z @ 0x180061530 (--$WrapWithTask@V_lambda_85c6a334ae9166c0f52272825a986cb2_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CIAMGlobals::QueueViewManagementTask<_lambda_baf5fa06f24787c535c6de70fdf76b60_>(
        __int64 a1,
        __int128 *a2)
{
  PSRWLOCK v3; // rdi
  __int64 v4; // rbx
  unsigned int v5; // ebx
  unsigned int v6; // ebx
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF
  __int128 v9; // [rsp+40h] [rbp-18h]
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  PVOID Ptr; // [rsp+70h] [rbp+18h] BYREF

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
    v5 = (unsigned int)v3[13].Ptr;
    Windows::Internal::ComTaskPool::WrapWithTask<_lambda_85c6a334ae9166c0f52272825a986cb2_>(&v10, &v8);
    v6 = Windows::Internal::ComTaskPool::RunTask(3LL, 2LL, v5, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  else
  {
    v6 = -2147023728;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Ptr);
  return v6;
}

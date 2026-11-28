/*
 * XREFs of ??$_AddTaskToQueue@V_lambda_a5c2f9757d42becb7fc0bd2f77561c51_@@@CFrameApplicationPresentation@@AEAAJV_lambda_a5c2f9757d42becb7fc0bd2f77561c51_@@@Z @ 0x1800BB080
 * Callers:
 *     ?RuntimeClassInitialize@CFrameApplicationPresentation@@QEAAJPEBGK_NPEAUIIAMServiceProvider@@PEAUIImmersiveApplicationInternal@@@Z @ 0x1800BC024 (-RuntimeClassInitialize@CFrameApplicationPresentation@@QEAAJPEBGK_NPEAUIIAMServiceProvider@@PEAU.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@VCFrameApplicationPresentation@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BFC88 (-InternalRelease@-$ComPtr@VCFrameApplicationPresentation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WrapWithTask@V_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_@@@Z @ 0x18016CD54 (--$WrapWithTask@V_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFrameApplicationPresentation::_AddTaskToQueue<_lambda_a5c2f9757d42becb7fc0bd2f77561c51_>(
        _DWORD *a1,
        __int64 a2)
{
  __int64 *v4; // rsi
  unsigned int v5; // ebx
  __int64 *v6; // rax
  HRESULT v7; // ebx
  int v9; // [rsp+20h] [rbp-40h]
  __int64 v10[3]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-10h] BYREF
  char v12; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  _DWORD *v14; // [rsp+80h] [rbp+20h] BYREF
  __int64 v15; // [rsp+88h] [rbp+28h]
  char v16; // [rsp+90h] [rbp+30h] BYREF

  v15 = a2;
  if ( a1[12] == 2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x432,
      (unsigned int)"shell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
      (const char *)0x8007139FLL,
      v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 8));
    return 2147947423LL;
  }
  else
  {
    v14 = a1;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v14);
    v10[0] = (__int64)a1;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v10);
    v10[1] = (__int64)a1;
    v10[2] = *(_QWORD *)a2;
    v4 = (__int64 *)(a2 + 8);
    v11 = *(_QWORD *)(a2 + 8);
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v11);
    v12 = *(_BYTE *)(a2 + 16);
    v5 = a1[10];
    v6 = (__int64 *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_>(&v16, v10);
    v7 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v5, 0, *v6, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::InternalRelease(v10);
    if ( v7 >= 0 )
      ++a1[36];
    Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::InternalRelease(&v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
    return (unsigned int)v7;
  }
}

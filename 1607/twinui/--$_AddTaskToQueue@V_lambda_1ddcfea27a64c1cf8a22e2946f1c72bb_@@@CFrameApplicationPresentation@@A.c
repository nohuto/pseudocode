/*
 * XREFs of ??$_AddTaskToQueue@V_lambda_1ddcfea27a64c1cf8a22e2946f1c72bb_@@@CFrameApplicationPresentation@@AEAAJV_lambda_1ddcfea27a64c1cf8a22e2946f1c72bb_@@@Z @ 0x1800BAE40
 * Callers:
 *     ?UnpresentWindow@CFrameApplicationPresentation@@UEAAJXZ @ 0x1800BBE70 (-UnpresentWindow@CFrameApplicationPresentation@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@VCFrameApplicationPresentation@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BFC88 (-InternalRelease@-$ComPtr@VCFrameApplicationPresentation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@Z @ 0x18018712C (--$WrapWithTask@V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFrameApplicationPresentation::_AddTaskToQueue<_lambda_1ddcfea27a64c1cf8a22e2946f1c72bb_>(
        _DWORD *a1,
        __int64 *a2)
{
  unsigned int v4; // ebx
  __int64 *v5; // rax
  HRESULT v6; // ebx
  int v8; // [rsp+20h] [rbp-40h]
  __int64 v9[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  _DWORD *v12; // [rsp+80h] [rbp+20h] BYREF
  __int64 *v13; // [rsp+88h] [rbp+28h]
  char v14; // [rsp+90h] [rbp+30h] BYREF

  v13 = a2;
  if ( a1[12] == 2 )
  {
    v6 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x432,
      (unsigned int)"shell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
      (const char *)0x8007139FLL,
      v8);
  }
  else
  {
    v12 = a1;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v12);
    v9[0] = (__int64)a1;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v9);
    v9[1] = (__int64)a1;
    v10[0] = *a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v10);
    v10[1] = a2[1];
    v4 = a1[10];
    v5 = (__int64 *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_30d525971f4d08cd0badaed62f21cd4d_>(&v14, v9);
    v6 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v4, 0, *v5, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v14);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v10);
    Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::InternalRelease(v9);
    if ( v6 >= 0 )
      ++a1[36];
    Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a2);
  return (unsigned int)v6;
}

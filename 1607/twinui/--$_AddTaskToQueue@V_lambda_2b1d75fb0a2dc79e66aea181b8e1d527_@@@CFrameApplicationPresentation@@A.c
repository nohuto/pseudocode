/*
 * XREFs of ??$_AddTaskToQueue@V_lambda_2b1d75fb0a2dc79e66aea181b8e1d527_@@@CFrameApplicationPresentation@@AEAAJV_lambda_2b1d75fb0a2dc79e66aea181b8e1d527_@@@Z @ 0x1800BA9F0
 * Callers:
 *     ?SetMinimumSize@CFrameApplicationPresentation@@UEAAJPEBUtagSIZE@@@Z @ 0x1800BB5E0 (-SetMinimumSize@CFrameApplicationPresentation@@UEAAJPEBUtagSIZE@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@VCFrameApplicationPresentation@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BFC88 (-InternalRelease@-$ComPtr@VCFrameApplicationPresentation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_e13496de1ecf6b3a5ed20dc15c8eb32b_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_e13496de1ecf6b3a5ed20dc15c8eb32b_@@@Z @ 0x180186DA4 (--$WrapWithTask@V_lambda_e13496de1ecf6b3a5ed20dc15c8eb32b_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFrameApplicationPresentation::_AddTaskToQueue<_lambda_2b1d75fb0a2dc79e66aea181b8e1d527_>(
        _DWORD *a1,
        __int64 a2)
{
  unsigned int v3; // ebx
  __int64 *v4; // rax
  HRESULT v5; // ebx
  int v7; // [rsp+20h] [rbp-30h]
  __int64 v8[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  _DWORD *v10; // [rsp+70h] [rbp+20h] BYREF
  __int64 v11; // [rsp+78h] [rbp+28h]
  char v12; // [rsp+80h] [rbp+30h] BYREF

  v11 = a2;
  if ( a1[12] == 2 )
  {
    v5 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x432,
      (unsigned int)"shell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
      (const char *)0x8007139FLL,
      v7);
  }
  else
  {
    v10 = a1;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v10);
    v8[0] = (__int64)a1;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v8);
    v8[1] = (__int64)a1;
    v8[2] = v11;
    v3 = a1[10];
    v4 = (__int64 *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_e13496de1ecf6b3a5ed20dc15c8eb32b_>(&v12, v8);
    v5 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v3, 0, *v4, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v12);
    Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::InternalRelease(v8);
    if ( v5 >= 0 )
      ++a1[36];
    Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::InternalRelease(&v10);
  }
  return (unsigned int)v5;
}

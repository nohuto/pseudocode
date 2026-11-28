/*
 * XREFs of ??$_AddTaskToQueue@V_lambda_d7e8f2be42fd64d2c7dbd0237222ced7_@@@CFrameApplicationPresentation@@AEAAJV_lambda_d7e8f2be42fd64d2c7dbd0237222ced7_@@@Z @ 0x180036A1C
 * Callers:
 *     ?Show@CFrameApplicationPresentation@@UEAAJXZ @ 0x1800BBD70 (-Show@CFrameApplicationPresentation@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$WrapWithTask@V_lambda_1ab7f1210d4a2916bb4211d88b774039_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_1ab7f1210d4a2916bb4211d88b774039_@@@Z @ 0x180037068 (--$WrapWithTask@V_lambda_1ab7f1210d4a2916bb4211d88b774039_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@VCFrameApplicationPresentation@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BFC88 (-InternalRelease@-$ComPtr@VCFrameApplicationPresentation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFrameApplicationPresentation::_AddTaskToQueue<_lambda_d7e8f2be42fd64d2c7dbd0237222ced7_>(
        _DWORD *a1,
        __int64 a2)
{
  unsigned int v3; // ebx
  int v4; // ebx
  int v6; // [rsp+20h] [rbp-30h]
  __int64 v7[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  _DWORD *v9; // [rsp+70h] [rbp+20h] BYREF
  __int64 v10; // [rsp+78h] [rbp+28h]
  char v11; // [rsp+80h] [rbp+30h] BYREF

  v10 = a2;
  if ( a1[12] == 2 )
  {
    v4 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x432,
      (unsigned int)"shell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
      (const char *)0x8007139FLL,
      v6);
  }
  else
  {
    v9 = a1;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v9);
    v7[0] = (__int64)a1;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v7);
    v7[1] = (__int64)a1;
    v7[2] = v10;
    v3 = a1[10];
    Windows::Internal::ComTaskPool::WrapWithTask<_lambda_1ab7f1210d4a2916bb4211d88b774039_>(&v11, v7);
    v4 = Windows::Internal::ComTaskPool::RunTask(3LL, 2LL, v3, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11);
    Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::InternalRelease(v7);
    if ( v4 >= 0 )
      ++a1[36];
    Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::InternalRelease(&v9);
  }
  return (unsigned int)v4;
}

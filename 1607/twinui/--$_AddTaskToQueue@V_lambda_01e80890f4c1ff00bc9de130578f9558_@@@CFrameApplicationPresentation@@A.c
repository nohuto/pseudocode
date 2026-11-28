/*
 * XREFs of ??$_AddTaskToQueue@V_lambda_01e80890f4c1ff00bc9de130578f9558_@@@CFrameApplicationPresentation@@AEAAJV_lambda_01e80890f4c1ff00bc9de130578f9558_@@@Z @ 0x18003688C
 * Callers:
 *     ?OnMinSizePreferencesUpdated@CFrameApplicationPresentation@@UEAAJPEAUHWND__@@@Z @ 0x180036D00 (-OnMinSizePreferencesUpdated@CFrameApplicationPresentation@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$WrapWithTask@V_lambda_a713dc744d2e33656eb13ccb399d0571_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_a713dc744d2e33656eb13ccb399d0571_@@@Z @ 0x180036D2C (--$WrapWithTask@V_lambda_a713dc744d2e33656eb13ccb399d0571_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@VCFrameApplicationPresentation@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BFC88 (-InternalRelease@-$ComPtr@VCFrameApplicationPresentation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFrameApplicationPresentation::_AddTaskToQueue<_lambda_01e80890f4c1ff00bc9de130578f9558_>(
        _DWORD *a1,
        __int128 *a2)
{
  unsigned int v4; // ebx
  int v5; // ebx
  int v7; // [rsp+20h] [rbp-48h]
  __int64 v8[2]; // [rsp+38h] [rbp-30h] BYREF
  __int128 v9; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  _DWORD *v11; // [rsp+70h] [rbp+8h] BYREF
  char v12; // [rsp+80h] [rbp+18h] BYREF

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
    v11 = a1;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v11);
    v8[0] = (__int64)a1;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v8);
    v8[1] = (__int64)a1;
    v9 = *a2;
    v4 = a1[10];
    Windows::Internal::ComTaskPool::WrapWithTask<_lambda_a713dc744d2e33656eb13ccb399d0571_>(&v12, v8);
    v5 = Windows::Internal::ComTaskPool::RunTask(3LL, 2LL, v4, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v12);
    Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::InternalRelease(v8);
    if ( v5 >= 0 )
      ++a1[36];
    Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::InternalRelease(&v11);
  }
  return (unsigned int)v5;
}

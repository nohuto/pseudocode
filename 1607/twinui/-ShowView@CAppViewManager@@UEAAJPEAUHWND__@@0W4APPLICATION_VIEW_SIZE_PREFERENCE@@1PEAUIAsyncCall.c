/*
 * XREFs of ?ShowView@CAppViewManager@@UEAAJPEAUHWND__@@0W4APPLICATION_VIEW_SIZE_PREFERENCE@@1PEAUIAsyncCallback@@@Z @ 0x18029D000
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCAppViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18019EAA0 (-InternalRelease@-$ComPtr@VCAppViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Callback@UIAsyncCallback@@V_lambda_fe82df3078bec2c94874143f31bfc3d4_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_fe82df3078bec2c94874143f31bfc3d4_@@@Z @ 0x18029950C (--$Callback@UIAsyncCallback@@V_lambda_fe82df3078bec2c94874143f31bfc3d4_@@@WRL@Microsoft@@YA-AV-$.c)
 *     _lambda_fe82df3078bec2c94874143f31bfc3d4_::_lambda_fe82df3078bec2c94874143f31bfc3d4_ @ 0x18029A508 (_lambda_fe82df3078bec2c94874143f31bfc3d4_--_lambda_fe82df3078bec2c94874143f31bfc3d4_.c)
 *     _lambda_fe82df3078bec2c94874143f31bfc3d4_::__lambda_fe82df3078bec2c94874143f31bfc3d4_ @ 0x18029A688 (_lambda_fe82df3078bec2c94874143f31bfc3d4_--__lambda_fe82df3078bec2c94874143f31bfc3d4_.c)
 *     ?_QueueOperation@CAppViewManager@@AEAAJPEAUIAsyncCallback@@@Z @ 0x1802A22EC (-_QueueOperation@CAppViewManager@@AEAAJPEAUIAsyncCallback@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppViewManager::ShowView(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        struct IAsyncCallback *a6)
{
  CAppViewManager *v9; // rbx
  struct IAsyncCallback *v10; // rdi
  __int64 v11; // rax
  __int64 v13[3]; // [rsp+28h] [rbp-58h] BYREF
  int v14; // [rsp+40h] [rbp-40h]
  int v15; // [rsp+44h] [rbp-3Ch]
  struct IAsyncCallback *v16; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v17[48]; // [rsp+50h] [rbp-30h] BYREF
  struct IAsyncCallback *v18; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+38h] BYREF

  v9 = (CAppViewManager *)(a1 - 24);
  v19 = a1 - 24;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v19);
  v10 = a6;
  v18 = a6;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v18);
  v13[0] = (__int64)v9;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v13);
  v13[1] = a2;
  v13[2] = a3;
  v14 = a4;
  v15 = a5;
  v16 = v10;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v16);
  v11 = lambda_fe82df3078bec2c94874143f31bfc3d4_::_lambda_fe82df3078bec2c94874143f31bfc3d4_((__int64)v17, (__int64)v13);
  Microsoft::WRL::Callback<IAsyncCallback,_lambda_fe82df3078bec2c94874143f31bfc3d4_>(&a6, v11);
  LODWORD(v9) = CAppViewManager::_QueueOperation(v9, a6);
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((__int64 *)&a6);
  lambda_fe82df3078bec2c94874143f31bfc3d4_::__lambda_fe82df3078bec2c94874143f31bfc3d4_(v13);
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((__int64 *)&v18);
  Microsoft::WRL::ComPtr<CAppViewManager>::InternalRelease(&v19);
  return (unsigned int)v9;
}

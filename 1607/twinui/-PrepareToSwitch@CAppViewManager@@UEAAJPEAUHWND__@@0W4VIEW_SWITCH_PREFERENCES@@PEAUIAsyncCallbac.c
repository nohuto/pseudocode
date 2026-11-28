/*
 * XREFs of ?PrepareToSwitch@CAppViewManager@@UEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIAsyncCallback@@@Z @ 0x18029CA30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCAppViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18019EAA0 (-InternalRelease@-$ComPtr@VCAppViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Callback@UIAsyncCallback@@V_lambda_c5bad73058b4167fadc00bcfc86ad84b_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_c5bad73058b4167fadc00bcfc86ad84b_@@@Z @ 0x18029945C (--$Callback@UIAsyncCallback@@V_lambda_c5bad73058b4167fadc00bcfc86ad84b_@@@WRL@Microsoft@@YA-AV-$.c)
 *     _lambda_c5bad73058b4167fadc00bcfc86ad84b_::_lambda_c5bad73058b4167fadc00bcfc86ad84b_ @ 0x18029A3E0 (_lambda_c5bad73058b4167fadc00bcfc86ad84b_--_lambda_c5bad73058b4167fadc00bcfc86ad84b_.c)
 *     _lambda_fe82df3078bec2c94874143f31bfc3d4_::__lambda_fe82df3078bec2c94874143f31bfc3d4_ @ 0x18029A688 (_lambda_fe82df3078bec2c94874143f31bfc3d4_--__lambda_fe82df3078bec2c94874143f31bfc3d4_.c)
 *     ?_QueueOperation@CAppViewManager@@AEAAJPEAUIAsyncCallback@@@Z @ 0x1802A22EC (-_QueueOperation@CAppViewManager@@AEAAJPEAUIAsyncCallback@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppViewManager::PrepareToSwitch(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        struct IAsyncCallback *a5)
{
  CAppViewManager *v8; // rbx
  struct IAsyncCallback *v9; // rdi
  __int64 v10; // rax
  __int64 v12[3]; // [rsp+28h] [rbp-58h] BYREF
  int v13; // [rsp+40h] [rbp-40h]
  struct IAsyncCallback *v14; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v15[48]; // [rsp+50h] [rbp-30h] BYREF
  struct IAsyncCallback *v16; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v17; // [rsp+B8h] [rbp+38h] BYREF

  v8 = (CAppViewManager *)(a1 - 24);
  v17 = a1 - 24;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v17);
  v9 = a5;
  v16 = a5;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v16);
  v12[0] = (__int64)v8;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v12);
  v12[1] = a2;
  v12[2] = a3;
  v13 = a4;
  v14 = v9;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v14);
  v10 = lambda_c5bad73058b4167fadc00bcfc86ad84b_::_lambda_c5bad73058b4167fadc00bcfc86ad84b_((__int64)v15, (__int64)v12);
  Microsoft::WRL::Callback<IAsyncCallback,_lambda_c5bad73058b4167fadc00bcfc86ad84b_>(&a5, v10);
  LODWORD(v8) = CAppViewManager::_QueueOperation(v8, a5);
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((__int64 *)&a5);
  lambda_fe82df3078bec2c94874143f31bfc3d4_::__lambda_fe82df3078bec2c94874143f31bfc3d4_(v12);
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((__int64 *)&v16);
  Microsoft::WRL::ComPtr<CAppViewManager>::InternalRelease(&v17);
  return (unsigned int)v8;
}

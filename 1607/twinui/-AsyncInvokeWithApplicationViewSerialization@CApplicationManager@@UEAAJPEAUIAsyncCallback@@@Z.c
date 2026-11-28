/*
 * XREFs of ?AsyncInvokeWithApplicationViewSerialization@CApplicationManager@@UEAAJPEAUIAsyncCallback@@@Z @ 0x18000DC20
 * Callers:
 *     ??$_HandleFlashingChange@V_lambda_d2283a63d6b85274b5dfb750ad5a931e_@@@CApplicationViewManager@@AEAAJV_lambda_d2283a63d6b85274b5dfb750ad5a931e_@@H@Z @ 0x18005FD74 (--$_HandleFlashingChange@V_lambda_d2283a63d6b85274b5dfb750ad5a931e_@@@CApplicationViewManager@@A.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$AddOperation@V_lambda_fe9130d463a44def35d81e6a3399d025_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_fe9130d463a44def35d81e6a3399d025_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x18000A550 (--$AddOperation@V_lambda_fe9130d463a44def35d81e6a3399d025_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationManager::AsyncInvokeWithApplicationViewSerialization(
        int **this,
        struct IAsyncCallback *a2)
{
  struct IAsyncCallback *v2; // rbx
  unsigned int v4; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IAsyncCallback *v7; // [rsp+40h] [rbp+8h] BYREF
  struct IAsyncCallback *v8; // [rsp+48h] [rbp+10h] BYREF

  v2 = a2;
  v8 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v8);
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v7 = v2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v7);
  LODWORD(v2) = CDelayIAMOperations::AddOperation<_lambda_fe9130d463a44def35d81e6a3399d025_>(this[57], &v7);
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v7);
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = 0;
  if ( !(_DWORD)v2 )
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x107F,
      (unsigned int)"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)0x8007000ELL,
      -2);
  }
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v8);
  return v4;
}

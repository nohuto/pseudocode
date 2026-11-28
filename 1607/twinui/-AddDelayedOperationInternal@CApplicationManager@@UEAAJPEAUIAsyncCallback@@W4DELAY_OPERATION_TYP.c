/*
 * XREFs of ?AddDelayedOperationInternal@CApplicationManager@@UEAAJPEAUIAsyncCallback@@W4DELAY_OPERATION_TYPE@@@Z @ 0x18007C8F0
 * Callers:
 *     ?ReconcileModernOrientationPreferences@CRotationManagerSync@@UEAAXXZ @ 0x18006D6A0 (-ReconcileModernOrientationPreferences@CRotationManagerSync@@UEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AddOperation@V_lambda_60c2f981093454724624d0d77ccfa9da_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_60c2f981093454724624d0d77ccfa9da_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x180108A2C (--$AddOperation@V_lambda_60c2f981093454724624d0d77ccfa9da_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationManager::AddDelayedOperationInternal(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rbx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v4 = a2;
  v8 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v8);
  v7 = v4;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v7);
  LODWORD(v4) = (unsigned int)CDelayIAMOperations::AddOperation<_lambda_60c2f981093454724624d0d77ccfa9da_>(
                                *(_QWORD *)(a1 + 520),
                                &v7,
                                a3) == 0
              ? 0x8007000E
              : 0;
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v7);
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v8);
  return (unsigned int)v4;
}

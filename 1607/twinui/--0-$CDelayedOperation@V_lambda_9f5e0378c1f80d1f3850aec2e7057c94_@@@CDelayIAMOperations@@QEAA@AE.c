/*
 * XREFs of ??0?$CDelayedOperation@V_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@@CDelayIAMOperations@@QEAA@AEBV_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@KW4DELAY_OPERATION_TYPE@@@Z @ 0x18000A874
 * Callers:
 *     ??$AddOperation@V_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x18000A694 (--$AddOperation@V_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CDelayIAMOperations::CDelayedOperation<_lambda_9f5e0378c1f80d1f3850aec2e7057c94_>::CDelayedOperation<_lambda_9f5e0378c1f80d1f3850aec2e7057c94_>(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4)
{
  __int64 *v6; // rcx

  *(_DWORD *)(a1 + 8) = a3;
  *(_QWORD *)a1 = &CDelayIAMOperations::CDelayedOperation<_lambda_9f5e0378c1f80d1f3850aec2e7057c94_>::`vftable';
  *(_DWORD *)(a1 + 12) = a4;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  v6 = (__int64 *)(a1 + 24);
  *v6 = *(_QWORD *)(a2 + 8);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v6);
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 24);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 40));
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a2 + 32);
  return a1;
}

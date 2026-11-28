/*
 * XREFs of ?InternalRelease@?$ComPtr@VCOperationWaiter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CC964
 * Callers:
 *     ?_HandleViewCreation_SynchronizeInitialPosition@CApplicationManager@@AEAAJPEAUIImmersiveApplicationInternal@@@Z @ 0x180079480 (-_HandleViewCreation_SynchronizeInitialPosition@CApplicationManager@@AEAAJPEAUIImmersiveApplicat.c)
 *     ?_HandleViewCreation_EnsureApplicationView@CApplicationManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAPEAUIApplicationView@@@Z @ 0x1800796C4 (-_HandleViewCreation_EnsureApplicationView@CApplicationManager@@AEAAJPEAUIImmersiveApplicationIn.c)
 *     ??_E?$CAsyncCallbackWithLambda@V_lambda_c57b015ca5be0aa76b5ef311fd246426_@@@@UEAAPEAXI@Z @ 0x1800B4470 (--_E-$CAsyncCallbackWithLambda@V_lambda_c57b015ca5be0aa76b5ef311fd246426_@@@@UEAAPEAXI@Z.c)
 *     ??_E?$CTaskWrapper@V_lambda_67fff51ef85bdb7f782db56f669e2f17_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800CC440 (--_E-$CTaskWrapper@V_lambda_67fff51ef85bdb7f782db56f669e2f17_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??$QueueViewManagementTask@V_lambda_04a7eef998d7b1b6cf04498891e66b1a_@@@CIAMGlobals@@QEAAJV_lambda_04a7eef998d7b1b6cf04498891e66b1a_@@@Z @ 0x1800F3F14 (--$QueueViewManagementTask@V_lambda_04a7eef998d7b1b6cf04498891e66b1a_@@@CIAMGlobals@@QEAAJV_lamb.c)
 *     ??1?$ComPtr@VCOperationWaiter@@@WRL@Microsoft@@QEAA@XZ @ 0x180273DA0 (--1-$ComPtr@VCOperationWaiter@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_67fff51ef85bdb7f782db56f669e2f17_::__lambda_67fff51ef85bdb7f782db56f669e2f17_ @ 0x180273E7C (_lambda_67fff51ef85bdb7f782db56f669e2f17_--__lambda_67fff51ef85bdb7f782db56f669e2f17_.c)
 * Callees:
 *     ??_GCOperationWaiter@@UEAAPEAXI@Z @ 0x1800CCA20 (--_GCOperationWaiter@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<COperationWaiter>::InternalRelease(__int64 *a1, volatile int *a2)
{
  __int64 v2; // r10
  unsigned int v3; // ebx
  unsigned int v4; // edi
  COperationWaiter *v5; // r10
  void *(__fastcall *v6)(COperationWaiter *__hidden, unsigned int); // rax

  v2 = *a1;
  v3 = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    v4 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v2 + 28), a2);
    if ( !v4 )
    {
      v6 = *(void *(__fastcall **)(COperationWaiter *__hidden, unsigned int))(*(_QWORD *)v5 + 72LL);
      if ( v6 == COperationWaiter::`scalar deleting destructor' )
        COperationWaiter::`scalar deleting destructor'(v5, 1u);
      else
        v6(v5, 1u);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    return v4;
  }
  return v3;
}

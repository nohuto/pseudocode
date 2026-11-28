/*
 * XREFs of ??$ForEachBackwards@V_lambda_ec20f1c18de424a8cf5f8595593a6052_@@@?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@QEBAXAEBV_lambda_ec20f1c18de424a8cf5f8595593a6052_@@@Z @ 0x18028C130
 * Callers:
 *     ?TerminateApplication@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@W4PLM_TERMINATE_FLAGS@@PEAW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x180292220 (-TerminateApplication@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@W4PLM_TERMINATE_FLAGS.c)
 * Callees:
 *     ?_ForgetApplicationNoLock@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@W4ForgetReason@@@Z @ 0x18007703C (-_ForgetApplicationNoLock@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@W4ForgetR.c)
 *     SHIsSameObject_12 @ 0x18016CBF0 (SHIsSameObject_12.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::ForEachBackwards<_lambda_ec20f1c18de424a8cf5f8595593a6052_>(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx
  struct IImmersiveApplicationInternal *v5; // rbp

  for ( i = *(_QWORD *)(a1 + 16); i; --i )
  {
    v5 = *(struct IImmersiveApplicationInternal **)(*(_QWORD *)(a1 + 8) + 8 * i - 8);
    if ( (unsigned int)SHIsSameObject_12(*(struct IUnknown **)(a2 + 8), (struct IUnknown *)v5)
      || (*(unsigned __int8 (__fastcall **)(_QWORD, struct IImmersiveApplicationInternal *))(**(_QWORD **)(a2 + 8)
                                                                                           + 168LL))(
           *(_QWORD *)(a2 + 8),
           v5) )
    {
      CApplicationManager::_ForgetApplicationNoLock(*(CApplicationManager **)a2, v5, 2u);
    }
  }
}

/*
 * XREFs of ??$_StoreException@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@PEAX@Z @ 0x18010F670
 * Callers:
 *     ??$_Cancel@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@PEAX@Z @ 0x18010F170 (--$_Cancel@V-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@-$task_completion_event@E.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801115AC (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z.c)
 *     ?_ToExceptionHolder@?$task_completion_event@E@Concurrency@@CA?AV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEBV34@PEAX@Z @ 0x1801231F4 (-_ToExceptionHolder@-$task_completion_event@E@Concurrency@@CA-AV-$shared_ptr@U_ExceptionHolder@d.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::task_completion_event<unsigned char>::_StoreException<std::shared_ptr<Concurrency::details::_ExceptionHolder>>(
        __int64 *a1,
        __int64 a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rax
  std::_Ref_count_base *v7; // rcx
  std::_Ref_count_base *v9; // rcx
  _BYTE v10[8]; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v11; // [rsp+30h] [rbp-18h]

  v4 = (_RTL_CRITICAL_SECTION *)(*a1 + 24);
  EnterCriticalSection(v4);
  v5 = *a1;
  if ( *(_BYTE *)(*a1 + 112) || *(_BYTE *)(v5 + 113) || *(_QWORD *)(v5 + 96) )
  {
    LeaveCriticalSection(v4);
    v9 = *(std::_Ref_count_base **)(a2 + 8);
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    return 0;
  }
  else
  {
    v6 = Concurrency::task_completion_event<unsigned char>::_ToExceptionHolder(v10, a2);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>::operator=(
      *a1 + 96,
      v6);
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    LeaveCriticalSection(v4);
    v7 = *(std::_Ref_count_base **)(a2 + 8);
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
    return 1;
  }
}

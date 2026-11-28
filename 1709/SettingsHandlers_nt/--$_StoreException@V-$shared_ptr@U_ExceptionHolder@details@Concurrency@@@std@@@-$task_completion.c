/*
 * XREFs of ??$_StoreException@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@PEAX@Z @ 0x18012B65C
 * Callers:
 *     ??$_Cancel@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@PEAX@Z @ 0x18012B3D4 (--$_Cancel@V-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@-$task_completion_event@E.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800D4ADC (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801D2120 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

char __fastcall Concurrency::task_completion_event<unsigned char>::_StoreException<std::shared_ptr<Concurrency::details::_ExceptionHolder>>(
        __int64 *a1,
        __int64 a2)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  __int64 v5; // rax
  std::_Ref_count_base *v6; // rcx
  std::_Ref_count_base *v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v10; // [rsp+28h] [rbp-10h]

  v3 = (_RTL_CRITICAL_SECTION *)(*a1 + 24);
  EnterCriticalSection(v3);
  v5 = *a1;
  if ( *(_BYTE *)(*a1 + 112) || *(_BYTE *)(v5 + 113) || *(_QWORD *)(v5 + 96) )
  {
    LeaveCriticalSection(v3);
    v8 = *(std::_Ref_count_base **)(a2 + 8);
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
    return 0;
  }
  else
  {
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      &v9,
      a2);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>::operator=(
      (_QWORD *)(*a1 + 96),
      &v9);
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    LeaveCriticalSection(v3);
    v6 = *(std::_Ref_count_base **)(a2 + 8);
    if ( v6 )
      std::_Ref_count_base::_Decref(v6);
    return 1;
  }
}

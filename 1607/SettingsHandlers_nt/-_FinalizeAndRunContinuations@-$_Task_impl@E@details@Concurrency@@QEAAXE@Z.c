/*
 * XREFs of ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x18011E578
 * Callers:
 *     ?_Continue@?$_ContinuationTaskHandle@EXV_lambda_739eae557e2324c40462b859e1cb0ac9_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x18011C9F8 (-_Continue@-$_ContinuationTaskHandle@EXV_lambda_739eae557e2324c40462b859e1cb0ac9_@@U-$integral_c.c)
 *     ?_Continue@?$_ContinuationTaskHandle@XXV_lambda_027b24fdc917679ec1076693e33759e9_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x18011CB18 (-_Continue@-$_ContinuationTaskHandle@XXV_lambda_027b24fdc917679ec1076693e33759e9_@@U-$integral_c.c)
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_5dfba951225f443a77ed674579a0d9e7_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x18011F0DC (-_Init@-$_InitialTaskHandle@XV_lambda_5dfba951225f443a77ed674579a0d9e7_@@U_TypeSelectorNoAsync@d.c)
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_a08bc5c1eda597c32490406a64608d11_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x18011F1D0 (-_Init@-$_InitialTaskHandle@XV_lambda_a08bc5c1eda597c32490406a64608d11_@@U_TypeSelectorNoAsync@d.c)
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x18011F2C4 (-_Init@-$_InitialTaskHandle@XV_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@U_TypeSelectorNoAsync@d.c)
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_c062d5eeed8dae0dba76749090d6f12c_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x18011F3B8 (-_Init@-$_InitialTaskHandle@XV_lambda_c062d5eeed8dae0dba76749090d6f12c_@@U_TypeSelectorNoAsync@d.c)
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_d732f96aa91a397a276e16d711202c5f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x18011F4AC (-_Init@-$_InitialTaskHandle@XV_lambda_d732f96aa91a397a276e16d711202c5f_@@U_TypeSelectorNoAsync@d.c)
 *     ?_RegisterTask@?$task_completion_event@E@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@Z @ 0x180121B78 (-_RegisterTask@-$task_completion_event@E@Concurrency@@AEAAXAEBV-$shared_ptr@U-$_Task_impl@E@deta.c)
 *     ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z @ 0x180123874 (-set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z.c)
 *     ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XV_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x18026FFD4 (-_Continue@-$_ContinuationTaskHandle@V-$cloud_store_data@URadialControllerSettings@Input@Data@Wi.c)
 *     ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XV_lambda_d75968891d6bb824fb99b3045141ba9f_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x18027014C (-_Continue@-$_ContinuationTaskHandle@V-$cloud_store_data@URadialControllerSettingsCache@Input@Da.c)
 * Callees:
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x18012200C (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(
        Concurrency::details::_Task_impl_base *this,
        char a2)
{
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [rsp+40h] [rbp+8h]

  *((_BYTE *)this + 160) = a2;
  lpCriticalSection = (_RTL_CRITICAL_SECTION *)((char *)this + 40);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  if ( *((_DWORD *)this + 4) == 4 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  else
  {
    *((_DWORD *)this + 4) = 3;
    LeaveCriticalSection(lpCriticalSection);
    SetEvent(*((HANDLE *)this + 1));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations(this);
  }
}

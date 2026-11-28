/*
 * XREFs of ??1?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@UEAA@XZ @ 0x1803C0DEC
 * Callers:
 *     _Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_7770eaa4db02282d7c20dd61c9e4e141__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_void__lambda_7770eaa4db02282d7c20dd61c9e4e141__Concurrency::details::_TypeSelectorNoAsync__::_1_::dtor$0 @ 0x1803BE2C8 (_Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_7770eaa4db02282d7c20dd61c9e4e.c)
 *     ??1?$_InitialTaskHandle@XV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@UEAA@XZ @ 0x1803C0DBC (--1-$_InitialTaskHandle@XV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@U_TypeSelectorNoAsync@detai.c)
 *     ??_G?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@UEAAPEAXI@Z @ 0x1803C4170 (--_G-$_PPLTaskHandle@EU-$_InitialTaskHandle@XV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@U_TypeS.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void **__fastcall Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_7770eaa4db02282d7c20dd61c9e4e141_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>::~_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_7770eaa4db02282d7c20dd61c9e4e141_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>(
        _QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx
  void **result; // rax

  *a1 = &Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_7770eaa4db02282d7c20dd61c9e4e141_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>::`vftable';
  v2 = (std::_Ref_count_base *)a1[4];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  result = &pplx::details::_Chore::`vftable';
  *a1 = &pplx::details::_Chore::`vftable';
  return result;
}

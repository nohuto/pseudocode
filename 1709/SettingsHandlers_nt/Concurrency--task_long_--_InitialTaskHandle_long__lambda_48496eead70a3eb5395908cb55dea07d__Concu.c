/*
 * XREFs of Concurrency::task_long_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync_ @ 0x180172AD8
 * Callers:
 *     Concurrency::task_long_::task_long___lambda_48496eead70a3eb5395908cb55dea07d___ @ 0x1801725AC (Concurrency--task_long_--task_long___lambda_48496eead70a3eb5395908cb55dea07d___.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x1800DA19C (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 */

__int64 __fastcall Concurrency::task_long_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync_(
        __int64 a1,
        __int64 *a2,
        _OWORD *a3)
{
  _QWORD *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 result; // rax

  *(_QWORD *)a1 = off_1802857F0;
  *(_QWORD *)(a1 + 32) = 0LL;
  v5 = (_QWORD *)(a1 + 24);
  *v5 = 0LL;
  v6 = a2[1];
  v7 = *a2;
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  std::_Ptr_base<CHandWritingData>::_Reset0(v5, v7, v6);
  *(_BYTE *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 8) = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<long,Concurrency::task<long>::_InitialTaskHandle<long,_lambda_48496eead70a3eb5395908cb55dea07d_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>>;
  *(_QWORD *)a1 = &off_1802495E8;
  result = a1;
  *(_OWORD *)(a1 + 40) = *a3;
  return result;
}

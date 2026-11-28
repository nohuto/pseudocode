/*
 * XREFs of ?_Do_call@?$_Func_impl@V_lambda_f78658d591e9d2a8720062869d4db025_@@V?$allocator@H@std@@XW4RingBufferType@Diagnostics@Microsoft@@@std@@EEAAX$$QEAW4RingBufferType@Diagnostics@Microsoft@@@Z @ 0x18000EEB0
 * Callers:
 *     ??R?$_Func_class@XW4RingBufferType@Diagnostics@Microsoft@@@std@@QEBAXW4RingBufferType@Diagnostics@Microsoft@@@Z @ 0x18000EE48 (--R-$_Func_class@XW4RingBufferType@Diagnostics@Microsoft@@@std@@QEBAXW4RingBufferType@Diagnostic.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl<_lambda_f78658d591e9d2a8720062869d4db025_,std::allocator<int>,void,enum Microsoft::Diagnostics::RingBufferType>::_Do_call(
        __int64 a1,
        unsigned int *a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL * *a2 + 8);
  **(_DWORD **)(a1 + 16) += *(_DWORD *)(v2 + 40);
  result = *(unsigned int *)(v2 + 44);
  **(_DWORD **)(a1 + 24) += result;
  return result;
}

/*
 * XREFs of ?_Move@?$_Func_impl@V_lambda_f78658d591e9d2a8720062869d4db025_@@V?$allocator@H@std@@XW4RingBufferType@Diagnostics@Microsoft@@@std@@EEAAPEAV?$_Func_base@XW4RingBufferType@Diagnostics@Microsoft@@@2@PEAX@Z @ 0x1800845A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl<_lambda_f78658d591e9d2a8720062869d4db025_,std::allocator<int>,void,enum Microsoft::Diagnostics::RingBufferType>::_Move(
        __int64 a1,
        __int64 a2)
{
  if ( a2 )
  {
    *(_QWORD *)a2 = &std::_Func_impl<_lambda_f78658d591e9d2a8720062869d4db025_,std::allocator<int>,void,enum Microsoft::Diagnostics::RingBufferType>::`vftable';
    *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
    *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 24);
  }
  return a2;
}

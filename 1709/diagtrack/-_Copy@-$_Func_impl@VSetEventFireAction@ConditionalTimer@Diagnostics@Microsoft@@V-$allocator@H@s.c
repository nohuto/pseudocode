/*
 * XREFs of ?_Copy@?$_Func_impl@VSetEventFireAction@ConditionalTimer@Diagnostics@Microsoft@@V?$allocator@H@std@@X$$V@std@@EEBAPEAV?$_Func_base@X$$V@2@PEAX@Z @ 0x1800CDC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl<Microsoft::Diagnostics::ConditionalTimer::SetEventFireAction,std::allocator<int>,void,>::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    *a2 = &std::_Func_impl<Microsoft::Diagnostics::ConditionalTimer::SetEventFireAction,std::allocator<int>,void,>::`vftable';
    a2[1] = *(_QWORD *)(a1 + 8);
  }
  return a2;
}

/*
 * XREFs of ?_Do_call@?$_Func_impl@VSetEventFireAction@ConditionalTimer@Diagnostics@Microsoft@@V?$allocator@H@std@@X$$V@std@@EEAAXXZ @ 0x1800CDE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall std::_Func_impl<Microsoft::Diagnostics::ConditionalTimer::SetEventFireAction,std::allocator<int>,void,>::_Do_call(
        __int64 a1)
{
  return SetEvent(*(HANDLE *)(a1 + 8));
}

/*
 * XREFs of ?_Copy@?$_Func_impl@VAddWorkFireAction@Diagnostics@Microsoft@@V?$allocator@H@std@@X$$V@std@@EEBAPEAV?$_Func_base@X$$V@2@PEAX@Z @ 0x180052410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl<Microsoft::Diagnostics::AddWorkFireAction,std::allocator<int>,void,>::_Copy(
        __int64 a1,
        __int64 a2)
{
  if ( a2 )
  {
    *(_QWORD *)a2 = &std::_Func_impl<Microsoft::Diagnostics::AddWorkFireAction,std::allocator<int>,void,>::`vftable';
    *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  }
  return a2;
}

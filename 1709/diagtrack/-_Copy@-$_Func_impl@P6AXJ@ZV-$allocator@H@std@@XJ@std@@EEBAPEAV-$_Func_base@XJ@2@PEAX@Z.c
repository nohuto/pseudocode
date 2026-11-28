/*
 * XREFs of ?_Copy@?$_Func_impl@P6AXJ@ZV?$allocator@H@std@@XJ@std@@EEBAPEAV?$_Func_base@XJ@2@PEAX@Z @ 0x180130240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl<void (*)(long),std::allocator<int>,void,long>::_Copy(__int64 a1, _QWORD *a2)
{
  if ( a2 )
  {
    *a2 = &std::_Func_impl<void (*)(long),std::allocator<int>,void,long>::`vftable';
    a2[1] = *(_QWORD *)(a1 + 8);
  }
  return a2;
}

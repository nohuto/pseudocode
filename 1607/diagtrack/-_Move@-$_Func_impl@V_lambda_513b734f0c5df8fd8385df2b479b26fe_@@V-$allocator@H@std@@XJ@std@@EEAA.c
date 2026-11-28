/*
 * XREFs of ?_Move@?$_Func_impl@V_lambda_513b734f0c5df8fd8385df2b479b26fe_@@V?$allocator@H@std@@XJ@std@@EEAAPEAV?$_Func_base@XJ@2@PEAX@Z @ 0x1800ADFE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl<_lambda_513b734f0c5df8fd8385df2b479b26fe_,std::allocator<int>,void,long>::_Move(
        _QWORD *a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    *a2 = &std::_Func_impl<_lambda_513b734f0c5df8fd8385df2b479b26fe_,std::allocator<int>,void,long>::`vftable';
    a2[1] = a1[1];
    a2[2] = a1[2];
    a1[1] = 0LL;
    a1[2] = 0LL;
    a2[3] = a1[3];
    a2[4] = a1[4];
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
  return a2;
}

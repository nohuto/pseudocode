/*
 * XREFs of ??$?0AEBV_lambda_513b734f0c5df8fd8385df2b479b26fe_@@AEBV?$allocator@H@std@@@?$_Func_impl@V_lambda_513b734f0c5df8fd8385df2b479b26fe_@@V?$allocator@H@std@@XJ@std@@QEAA@AEBV_lambda_513b734f0c5df8fd8385df2b479b26fe_@@AEBV?$allocator@H@1@@Z @ 0x1800AA53C
 * Callers:
 *     ?_Copy@?$_Func_impl@V_lambda_513b734f0c5df8fd8385df2b479b26fe_@@V?$allocator@H@std@@XJ@std@@EEBAPEAV?$_Func_base@XJ@2@PEAX@Z @ 0x1800ADF20 (-_Copy@-$_Func_impl@V_lambda_513b734f0c5df8fd8385df2b479b26fe_@@V-$allocator@H@std@@XJ@std@@EEBA.c)
 * Callees:
 *     ??0?$shared_ptr@J@std@@QEAA@AEBV01@@Z @ 0x18009957C (--0-$shared_ptr@J@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCTransition@Diagnostics@Microsoft@@@std@@QEAAXPEAVCTransition@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x18009B658 (-_Reset0@-$_Ptr_base@VCTransition@Diagnostics@Microsoft@@@std@@QEAAXPEAVCTransition@Diagnostics@.c)
 */

_QWORD *__fastcall std::_Func_impl<_lambda_513b734f0c5df8fd8385df2b479b26fe_,std::allocator<int>,void,long>::_Func_impl<_lambda_513b734f0c5df8fd8385df2b479b26fe_,std::allocator<int>,void,long>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx

  *a1 = &std::_Func_impl<_lambda_513b734f0c5df8fd8385df2b479b26fe_,std::allocator<int>,void,long>::`vftable';
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = a2[1];
  v5 = *a2;
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  std::_Ptr_base<Microsoft::Diagnostics::CTransition>::_Reset0(a1 + 1, v5, v4);
  std::shared_ptr<long>::shared_ptr<long>(a1 + 3, a2 + 2);
  return a1;
}

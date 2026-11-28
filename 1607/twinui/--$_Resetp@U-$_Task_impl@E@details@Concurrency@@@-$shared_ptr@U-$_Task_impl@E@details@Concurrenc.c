/*
 * XREFs of ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x1803B953C
 * Callers:
 *     ??$?0V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@@?$task@X@Concurrency@@QEAA@V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@AEBVtask_options@1@@Z @ 0x1803A9AD4 (--$-0V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@@-$task@X@Concurrency@@QEAA@V_lambda_7770eaa4db.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x180276C94 (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 */

void __fastcall std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>(
        _QWORD *a1)
{
  _DWORD *v2; // rax

  try
  {
    v2 = operator new(0x18uLL);
    if ( v2 )
    {
      v2[2] = 1;
      v2[3] = 1;
      *(_QWORD *)v2 = &std::_Ref_count<Concurrency::details::_Task_impl<unsigned char>>::`vftable';
      *((_QWORD *)v2 + 2) = 0LL;
    }
    std::_Ptr_base<CCrashDetector>::_Reset0(a1, 0LL, (__int64)v2);
  }
  catch ( ... )
  {
    throw;
  }
}

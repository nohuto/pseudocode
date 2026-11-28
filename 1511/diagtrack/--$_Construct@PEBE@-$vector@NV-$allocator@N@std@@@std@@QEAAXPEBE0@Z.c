/*
 * XREFs of ??$_Construct@PEBE@?$vector@NV?$allocator@N@std@@@std@@QEAAXPEBE0@Z @ 0x180080A08
 * Callers:
 *     ??0EventStoreThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800808E0 (--0EventStoreThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Insert@PEBE@?$vector@NV?$allocator@N@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@N@std@@@std@@@1@PEBE1Uforward_iterator_tag@1@@Z @ 0x180080A34 (--$_Insert@PEBE@-$vector@NV-$allocator@N@std@@@std@@QEAAXV-$_Vector_const_iterator@V-$_Vector_va.c)
 */

__int64 __fastcall std::vector<double>::_Construct<unsigned char const *>(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  try
  {
    result = std::vector<double>::_Insert<unsigned char const *>(a1, *a1, a2, a3);
  }
  catch ( ... )
  {
    std::vector<unsigned char>::_Tidy((__int64)a1);
    throw;
  }
  return result;
}
